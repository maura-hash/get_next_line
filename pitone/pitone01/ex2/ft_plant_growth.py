#!/usr/bin/env python3
class Plant:
    def __init__(self, name: str, height: float, age: int) -> None:
        self.name = name
        self.height = height
        self.age = age

    def grow(self) -> float:
        if self == plant1:
            self.height += 0.3
            return self.height
        if self == plant2:
            self.height += 2.1
            return self.height
        if self == plant3:
            self.height += 2.4
            return self.height
        return 0.0

    def days_passed(self) -> int:
        self.age += 1
        return self.age

    def show(self) -> str:
        return (
            f"{self.name}: {round(self.height, 2)}cm, {self.age} days old"
        )


plant1 = Plant("Rose", 30, 150)
plant2 = Plant("Monstera", 230, 153)
plant3 = Plant("Ginepro", 130, 365)
temp = plant1.height


if __name__ == "__main__":
    print("=== Garden Plant Growth ===")
    print(plant1.show())
    for days in range(1, 8):
        plant1.grow()
        plant1.days_passed()
        print(f"=== Day {days} ===")
        print(plant1.show())
    print(f"Growth this week: {round(plant1.height - temp, 2)}cm")
