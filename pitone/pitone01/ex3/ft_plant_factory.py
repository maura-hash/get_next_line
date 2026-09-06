#!/usr/bin/env python3
class Plant:
    def __init__(self, name: str, height: float, age: int) -> None:
        self.name = name
        self.height = height
        self.age = age

    def show(self) -> str:
        return f"Created: {self.name}: {self.height}cm, {self.age} days old"


plant1 = Plant("Pothos", 15.0, 50)
plant2 = Plant("Gelsomino", 130.0, 150)
plant3 = Plant("Calendula", 45.0, 50)
plant4 = Plant("Cipollotto", 56.0, 137)
plant5 = Plant("Rosmarino", 93.0, 200)

plants = [plant1, plant2, plant3, plant4, plant5]

if __name__ == "__main__":
    print("=== Plant Factory Output ===")
    for plant in plants:
        print(plant.show())
