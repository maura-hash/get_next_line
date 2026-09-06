#!/usr/bin/env python3
class Plant:
    def __init__(self, name: str, height: float, age: int) -> None:
        self._name = name
        self._height = height
        self._age = age

    def show(self) -> str:
        return f"{self._name}: {self._height}cm, {self._age} days old"

class Flower(Plant):
    def __init__(self, name: str, height: float, age: int, color: str) -> None:
        super().__init__(name, height, age)
        self._color = color
        self._bloom_count = 0
    def bloom(self)-> None:
        if self._bloom_count > 1:
            print(f"{self._name} is bloming beautifully!")
        else:
            print(f"{self._name} has not bloomed yet")
            print(f"[asking the {self._name.lower()} to bloom]")
            self._bloom_count += 2
            print(plant1.show())
    def show(self) -> str:
        return f"{super().show()}\nColor: {self._color}"

plant1 = Flower("Peonie", 15.0, 45, "pink")

if __name__ == "__main__":
    print("=== Garden Plant Types ===")
    print("=== Flower")
    print(plant1.show())
    (plant1.bloom())
    (plant1.bloom())