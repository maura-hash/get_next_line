#!/usr/bin/env python3
class Plant:
    def __init__(self, name: str, height: float, age: int) -> None:
        self.name = name
        self._height = height
        self._age = age

    def set_height(self, height):
        if height >= 0:
            self._height = height
            print(f"Height update: {(self.get_height())}cm")
        else:
            print(f"{self.name}: Error, height can't be negative")
            print("Height update rejected")

    def get_height(self) -> float:
        return self._height

    def set_age(self, age):
        if age >= 0:
            self._age = age
            print(f"Age update: {self.get_age()} days")
        else:
            print(f"{self.name}: Error, age can't be negative")
            print("Age update rejected")

    def get_age(self) -> int:
        return self._age

    def show(self) -> str:
        return f"{self.name}: {self._height}cm, {self._age} days old"


if __name__ == "__main__":
    plant1 = Plant("Pothos", 15.0, 50)
    print("=== Garden Security System ===")
    print("Plant created:", plant1.show())
    plant1.set_height(20)
    plant1.set_age(12)
    print("Current state:", plant1.show())
