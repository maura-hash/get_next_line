import sys

inventory = {}


def parsing():
    quantity = 0
    x = 0
    for arg in sys.argv[1:]:
        parse = arg.split(":")
        if parse[0] == "":
            print("Error- invalid parameter, item cant be blank")
            continue
        if len(parse) != 2:
            print(f"Error - Invalid parameter '{parse[0]}'")
            continue
        item = parse[0]
        try:
            quantity = int(parse[1])
        except ValueError as e:
            print(f"Quantity error for '{parse[0]}': {e}")
            continue
        if item in inventory:
            print(f"Redundant item '{item}' - discarding")
            continue
        x = x + int(parse[1])
        inventory[item] = quantity
    items_list = list(inventory.keys())
    print(f"Got inventory: {inventory}")
    print(f"Item list: {items_list}")
    print(f"Total quantity of the {len(items_list)} items: {x}")
    for item in inventory:
        percent = round(inventory[item] / x * 100, 1)
        print(f"Item {item} represents {percent}%")
    most_key = items_list[0]
    most_values = inventory[most_key]
    for key in items_list:
        if inventory[key] > most_values:
            most_key = key
            most_values = inventory[key]
    print(f"Item most abundant: {most_key} with quantity {most_values}")
    least_key = items_list[0]
    least_values = inventory[least_key]
    for key in items_list:
        if inventory[key] < least_values:
            least_key = key
            least_values = inventory[key]
    print(f"Item least abundant: {least_key} with quantity {least_values}")
    inventory.update({"magic_item": 1})
    print(f"Updated inventory: {inventory}")


if __name__ == "__main__":
    print("=== Inventory System Analysis ===")
    parsing()
