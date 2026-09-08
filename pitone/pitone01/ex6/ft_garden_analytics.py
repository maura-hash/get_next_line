#!/usr/bin/env python3
class Plant:
    class _Stats:
        def __init__(self) -> None:
            self._grow_count = 0
            self._age_count = 0
            self._show_count = 0

        def display(self, name: str) -> None:
            print(f"[Statistc for {name}]")
            print(
                f"Stats: {self._grow_count} grow, {self._age_count} age, {self._show_count} show"
            )

    def __init__(self, name: str, height: float, age: int) -> None:
        self._name = name
        self._height = height
        self._age = age
        self._stats = Plant._Stats()

    @staticmethod
    def check(age: int) -> None:
        if age > 365:
            print(f"Is {age} more than a year? -> True")
        else:
            print(f"Is {age} more than a year? -> False")

    @classmethod
    def anonimo(cls):
        return cls("Unknown Plant", 0, 0)

    def show_stats(self) -> None:
        self._stats.display(self._name)

    def show(self) -> str:
        self._stats._show_count += 1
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
            plant1.show_stats()
        else:
            print(f" {self._name} has not bloomed yet")
            plant1.show_stats()
            print(f"[asking the {self._name.lower()} to grow and bloom]")
            self._bloom_count += 2
            plant1.grow()

    def grow(self) -> float:
        self._stats._grow_count += 1
        self._height += 15
        return self._height

    def show(self) -> str:
        return f"{super().show()}\n Color: {self._color}"


class Seed(Flower):
    def __init__(
        self, name: str, height: float, age: int, color: str, seed: int
    ) -> None:
        super().__init__(name, height, age, color)
        self._seed = seed
        self._number = 20
        self._check = 1

    def grow(self) -> float:
        self._stats._grow_count += 1
        self._height += 1.3 * self._number
        return self._height

    def days(self) -> int:
        self._stats._age_count += 1
        self._age += self._number
        return self._age

    def grow_seed(self) -> int:
        self._seed += self._number
        return self._seed

    def growing(self) -> None:
        self.grow()
        self.days()
        self.grow_seed()
        print(f"[make {self._name} grow, age and bloom]")

    def show(self) -> str:
        if self._check == 1:
            self._check += 1
            return f"{super().show()}\n {self._name} has not bloomed yet \n Seeds: {self._seed}"
        else:
            return f"{super().show()}\n {self._name} is blooming beautifully! \n Seeds: {self._seed}"


class Tree(Plant):
    class _Stats(Plant._Stats):
        def __init__(self) -> None:
            super().__init__()
            self._shade_count = 0

        def display(self, name: str) -> None:
            super().display(name)
            print(f" {self._shade_count} shade")

    def __init__(
        self, name: str, height: float, age: int, trunk_diameter: float
    ) -> None:
        super().__init__(name, height, age)
        self._trunk_diameter = trunk_diameter
        self._stats: Tree._Stats = Tree._Stats()

    def produce_shade(self) -> None:
        if self._stats._shade_count >= 1:
            print(
                f" {self._name} now produces a shade of {self._height:.1f}cm long and {self._trunk_diameter:.1f}cm wide."
            )
        else:
            self._stats._shade_count += 1
            print(f"[asking the {self._name.lower()} to produce shade]")

    def show(self):
        return f"{super().show()}\n Trunk diameter: {self._trunk_diameter:.1f}cm"


plant1 = Flower("Peonie", 15.0, 45, "pink")
plant2 = Tree("Birch", 230.0, 567, 15)
plant3 = Seed("Sunflower", 80, 43, "yellow", 0)

if __name__ == "__main__":
    print("=== Garden statistics ===")
    print("=== Check year-old")
    plant1.check(plant1._age)
    plant2.check(plant2._age)
    plant3.check(plant3._age)
    print("\n=== Flower")
    print(plant1.show())
    plant1.bloom()
    print(plant1.show())
    plant1.bloom()
    print("\n=== Tree")
    print(plant2.show())
    plant2.show_stats()
    plant2.produce_shade()
    plant2.produce_shade()
    plant2.show_stats()
    print("\n=== Seed")
    print(plant3.show())
    plant3.growing()
    print(plant3.show())
    plant3.show_stats()
    print("\n===Anonymous")
    new_plant = Plant.anonimo()
    print(new_plant.show())
    new_plant.show_stats()
