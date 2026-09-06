#!/usr/bin/env python3
class Plant:
    def __init__(self, name: str, height: float, age: int) -> None:
        self.name = name
        self.height = height
        self.age = age

    def show(self) -> str:
        return f"{self.name}: {self.height}cm, {self.age} days old"


plant1 = Plant("Rose", 30, 150)
plant2 = Plant("Cactus", 15, 100)
plant3 = Plant("Ginepro", 130, 365)


if __name__ == "__main__":
    print("=== Garden Plant Registry ===")
    print(plant1.show())
    print(plant2.show())
    print(plant3.show())
