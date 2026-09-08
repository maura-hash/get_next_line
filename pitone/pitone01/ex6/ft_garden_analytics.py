#!/usr/bin/env python3
class Plant:
    class _Stats:
        def __init__(self):
            self.__grow_calls = 0
            self.__age_calls = 0
            self.__show_calls = 0
        def add_grow(self):
            self.__grow_calls += 1

        def add_age(self):
            self.__age_calls += 1

        def add_show(self):
            self.__show_calls += 1

        def display(self):
            return(f"Stats: {self.__grow_calls} grow,{self.__age_calls} age, {self.__show_calls} show")

    def __init__(self, name: str, height: float, age: int) -> None:
        self._name = name
        self._height = height
        self._age = age
        self._stats = Plant._Stats()

    @staticmethod
    def check(age)-> None:
        if age > 365:
            print(f"Is {age} more than a year? -> True")
        else:
            print(f"Is {age} more than a year? -> False")

    @classmethod
    def anonimo(cls):
        return cls("Unknown", 0.0, 0)

    def show(self) -> str:
        self._stats.add_show()
        return f"{self._name}: {self._height:.2f}cm, {self._age} days old"

class Flower(Plant):
    def __init__(self, name: str, height: float, age: int, color: str) -> None:
        super().__init__(name, height, age) 
        self._color = color
        self._bloom_count = 0
    def bloom(self)-> None:
        if self._bloom_count > 1:
            print(f" {self._name} is bloming beautifully!")
        else:
            print(f" {self._name} has not bloomed yet")
            print(f"[asking the {self._name.lower()} to bloom]")
            self._bloom_count += 2
            print(plant1.show())
    def show(self) -> str:
        return f"{super().show()}\n Color:{self._color}"

class Seed(Flower):
    def __init__(self, name: str, height: float, age: int, color: str, seed: int) -> None:
        super().__init__(name, height, age, color)
        self._seed = seed
    #def growing(self):

    def show(self) -> str:
            return f"{super().show()}\n Seeds: {self._seed}"

class Tree(Plant):
    def __init__(self, name: str, height: float, age: int, trunk_diameter: float) -> None:
        super().__init__(name, height, age)
        self._trunk_diameter = trunk_diameter
        self._shade_count = 0
    def produce_shade(self) -> None:
        if self._shade_count > 1:
            print(f"{self._name} now produces a shade of {self._height} long and {self._trunk_diameter} wide.")
        else:
            print(f"[asking the {self._name.lower()} to produce shade]")
            self._shade_count += 2
    def show(self):
        return f"{super().show()}\n Trunk diameter: {self._trunk_diameter}" 

class Vegetable(Plant):
    def __init__(self, name: str, height: float, age: int, harvest_season: str) -> None:
        super().__init__(name, height, age)
        self._harvest_season = harvest_season
        self._nutritional_value = 0
        self._days = 20
    def growing(self) -> str:
        print(f"[make {self._name.lower()} grow and age for 20 days]")
        plant3.age()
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
    print("=== Garden statistics ===")
    print("=== Check year-old")
    plant1.check(plant1._age)
    plant2.check(plant2._age)
    plant3.check(plant3._age)
    print("\n=== Flower")
    print(plant1.show())
    plant1.bloom()
    plant1.bloom()
    print(plant1._stats)
    print("\n=== Tree")
    print(plant2.show())
    plant2.produce_shade()
    plant2.produce_shade()
    print("\n=== Vegetable")
    print(plant3.show())
    plant3.growing()
    
