import random

name_list = ["Alice", "bob", "Charlie", "dylan",
             "Emma", "Gregory", "john", "Liam"]

already_capitaliz = [name for name in name_list if name[0].isupper()]
capitaliz = [name.capitalize() for name in name_list]

dictionary = {name: random.randint(1, 300) for name in name_list}

avarage = round((sum(dictionary.values()) / len(dictionary)), 1)

high_dict = {
        key: value
        for key, value in dictionary.items()
        if value > avarage
}

if __name__ == "__main__":
    print("=== Game Data Alchemist ===\n")
    print(f"Initial list of players {name_list}")
    print(f"New list with all names capitalized {capitaliz}")
    print(f"New list of capitalized names only {already_capitaliz}")
    print(f"Score dictionary: {dictionary}")
    print(f"Avarage score: {avarage}")
    print(f"High scores: {high_dict}")
