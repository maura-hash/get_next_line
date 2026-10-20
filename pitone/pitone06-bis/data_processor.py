from abc import ABC, abstractmethod
from typing import Any


class DataProcessor(ABC):
    def __init__(self) -> None:
        self._storage: list[tuple[int, str]] = []
        # ogni elemnto salvato contiene il rank(int) e la str convertita(str)
        # il rank serve a tenere traccia dell'rodine di elaborazione
        self._rank_counter: int = 0
        # tiene traccia di ogni elemento salvato

    @abstractmethod
    def validate(self, data: Any) -> bool:
        pass  # controlla sei i dati sono validi

    @abstractmethod
    def ingest(self, data: Any) -> None:
        pass

    def output(self) -> tuple[int, str]:  # first in first out (FIFO)
        if not self._storage:
            raise IndexError("Nessun dato")
        return self._storage.pop(0)  # prende la prima tupla della lista

    def _store_item(self, item_str: str) -> None:
        self._rank_counter += 1
        self._storage.append((self._rank_counter, item_str))


class NumericProcessor(DataProcessor):
    def validate(self, data: Any) -> bool:
        if isinstance(data, (int, float)) and not isinstance(data, (bool)):
            return True
            # ingnoriamo il booleano visto che è un int per evitare
            # che venga considerato come un numero (fico)
        if isinstance(data, list):
            return all(isinstance(x, (int, float)) and not isinstance(x, bool) for x in data)
        return False

    def ingest(self, data: int | float | list[int | float]) -> None:
        if not self.validate(data):
            raise ValueError("Improper numeric data")

        if isinstance(data, (int, float)):
            self._store_item(str(data))  # passa i dati alla funzione store_item
        elif isinstance(data, list):
            for item in data:
                self._store_item(str(item))
                # invece se data è una lista passa i dati
                # alla funzione uno a uno


class TextProcessor(DataProcessor):
    def validate(self, data: Any) -> bool:
        if isinstance(data, str):
            return True
        if isinstance(data, list):
            return all(isinstance(x, str) for x in data)
        return False
    # è la stessa cosa di numericProcessor con la differenza che controlla se
    # data è una stringa valida (o una lista di stringhe)

    def ingest(self, data: str | list[str]) -> None:
        if not self.validate(data):
            raise ValueError("Dati non validi x Text")
        if isinstance(data, str):
            self._store_item(data)
        elif isinstance(data, list):
            for item in data:
                self._store_item(item)


class LogProcessor(DataProcessor):
    def validate(self, data: Any) -> bool:
        def is_valid_dict(d: Any) -> bool:
            return (isinstance(d, dict) and all (isinstance(k ,str) 
                    and isinstance(v, str) for k, v in d.items())
        )
        if is_valid_dict(data):
            return True
        if isinstance(data, list):
            return all(is_valid_dict(item) for item in data)
        return False
    def ingest(self, data: dict[str, str] | list[dict[str, str]]) -> None:
        if not self.validate(data):
            raise ValueError("Dati non validi per Log.")
        
        if isinstance(data, dict):
            self._store_item(str(data))
        elif isinstance(data, list):
            for item in data:
                self._store_item(str(item))


if __name__ == "__main__":
    print("=== Code Nexus - Data Processor ===\n")
    print("Testing Numeric Processor...")
    num = NumericProcessor()
    print(f" Trying to validate input '42': {num.validate(42)}")
    gpp = "gorgonzola prosciutto e pere"
    print(f" Trying to validate input '{gpp}': {num.validate(gpp)}")
    print(f" Test Invalid ingestion {gpp} without prior validation:")
    try:
        num.ingest(gpp)
    except ValueError as e:
        print(f" Got exception: {e}")
    print(" Processing data: [1, 2, 3, 4, 5]")
    num.ingest([1, 2, 3, 4, 5])
    print(" Extracting 3 values...")
    one = num.output()
    two = num.output()
    tre = num.output()
    print(f" Numeric value 0: {one[1]}")
    print(f" Numeric value 1: {two[1]}")
    print(f" Numeric value 2: {tre[1]}")
    print("\nTesting Text Processor...")
    txt = TextProcessor()
    print(f" Trying to validate input '42': {txt.validate(42)}")
    txt.ingest(['Hello', 'Nexus', 'World'])
    print(" Processing data: ['Hello', 'Nexus', 'World']")
    print(" Extracting 1 value...")
    txt_one = txt.output()
    print(f" Text value 0: {txt_one[1]}")
    print("\nTesting Log Processor...")
    log = LogProcessor()
    print(f" Trying to validate input 'Hello': {log.validate("Hello")}")
    log_data = [
            {'log_level': 'NOTICE', 'log_message': 'Connection to server'},
            {'log_level': 'ERROR', 'log_message': 'Unauthorized access!!'}
    ]
    print(f" Processing data: {log_data}")
    log.ingest(log_data)
    log_one = log.output()
    log_two = log.output()
    print(f" Log entry 0: {log_one[1]}")
    print(f" Log entry 1: {log_two[1]}")
