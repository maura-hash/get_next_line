def ft_seed_inventory(seed_type: str, quantity: int, unit: str) -> None:
    x = seed_type.capitalize()
    if unit == "packets":
        print(f"{x} seeds: {quantity} {unit} available")
    elif unit == "grams":
        print(f"{x} seeds: {quantity} {unit} total")
    elif unit == "area":
        unit = "square meters"
        print(f"{x} seeds: covers {quantity} {unit}")
    else:
        Unknown = "Unknown unit type"
        print(f"{Unknown}")
