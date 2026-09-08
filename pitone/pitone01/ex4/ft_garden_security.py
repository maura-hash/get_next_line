#!/usr/bin/env python3
class Plant:
    def __init__(self, name: str, height: float, age: int) -> None:
        self._name = name
        self._height = height
        self._age = age

    def set_height(self, height):
        if height >= 0:
            self._height = height
            print(f"Height update: {(self.get_height())}cm")
        else:
            print(f"{self._name}: Error, height can't be negative")
            print("Height update rejected")

    def get_height(self) -> float:
        return self._height

    def set_age(self, age):
        if age >= 0:
            self._age = age
            print(f"Age update: {self.get_age()} days")
        else:
            print(f"{self._name}: Error, age can't be negative")
            print("Age update rejected\n")

    def get_age(self) -> int:
        return self._age

    def check(self) -> None:
        if self._age < 0:
            print(f"{self._name}: Error, age can't be negative")
            print("Age update rejected\n")
            self._age = 0
        if self._height < 0:
            print(f"{self._name}: Error, height can't be negative")
            print("Height update rejected\n")
            self._height = 0

    def show(self) -> str:
        return f"{self._name}: {self._height:.1f}cm, {self._age} days old"


plant1 = Plant("Pothos", -5.0, -50)


if __name__ == "__main__":
    print("=== Garden Security System ===")
    plant1.check()
    print("Plant created:", plant1.show(), "\n")
    plant1.set_age(-20)
    plant1.set_height(-20)
    print(f"\nCurrent state: {plant1.show()}")
