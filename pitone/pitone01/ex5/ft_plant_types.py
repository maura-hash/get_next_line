#!/usr/bin/env python3
class Plant:
    def __init__(self, name: str, height: float, age: int) -> None:
        self._name = name
        self._height = height
        self._age = age

    def show(self) -> str:
        return f"{self._name}: {self._height:.1f}cm, {self._age} days old"


class Flower(Plant):
    def __init__(
        self, name: str, height: float, age: int, color: str
    ) -> None:
        super().__init__(name, height, age)
        self._color = color
        self._bloom_count = 0

    def bloom(self) -> None:
        if self._bloom_count > 1:
            print(f" {self._name} is bloming beautifully!")
        else:
            print(f" {self._name} has not bloomed yet")
            print(f"[asking the {self._name.lower()} to bloom]")
            self._bloom_count += 2
            print(plant1.show())

    def show(self) -> str:
        return f"{super().show()}\n Color:{self._color}"


class Tree(Plant):
    def __init__(
        self, name: str, height: float, age: int, trunk_diameter: float
    ) -> None:
        super().__init__(name, height, age)
        self._trunk_diameter = trunk_diameter
        self._shade_count = 0

    def produce_shade(self) -> None:
        if self._shade_count > 1:
            print(
                f"({self._name} now produces a shade of {self._height:.1f}cm 
                f"long and {self._trunk_diameter:.1f}cm wide.")
        else:
            print(f"[asking the {self._name.lower()} to produce shade]")
            self._shade_count += 2

    def show(self):
        return f"{super().show()}\n Trunk diameter: {self._trunk_diameter:.1f}cm"


class Vegetable(Plant):
    def __init__(
        self, name: str, height: float, age: int, harvest_season: str
    ) -> None:
        super().__init__(name, height, age)
        self._harvest_season = harvest_season
        self._nutritional_value = 0
        self._days = 21

    def growing(self) -> None:
        print(
            f"[make {self._name.lower()} grow and age for {self._days} days"
        )
        plant3.grow()
        self._nutritional_value += self._days
        print(plant3.show())

    def age(self) -> int:
        self._age += self._days
        return self._age

    def grow(self) -> float:
        self._height += 1.7 * self._days
        return self._height

    def show(self) -> str:
        return f"{super().show()}\n Harvest season: {self._harvest_season}\n Nutritional value: {self._nutritional_value}"


plant1 = Flower("Peonie", 15.0, 45, "pink")
plant2 = Tree("Birch", 230.0, 567, 15)
plant3 = Vegetable("Leek", 13.0, 40, "September")

if __name__ == "__main__":
    print("=== Garden Plant Types ===")
    print("=== Flower")
    print(plant1.show())
    plant1.bloom()
    plant1.bloom()
    print("\n=== Tree")
    print(plant2.show())
    plant2.produce_shade()
    plant2.produce_shade()
    print("\n=== Vegetable")
    print(plant3.show())
    plant3.growing()
