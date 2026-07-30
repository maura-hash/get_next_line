def ft_seed_inventory(seed_type: str, quantity: int, unit: str) -> None:
    x = seed_type.capitalize()
    nulla = ""
    if unit == "packets":
        unit = "packets available"
    elif unit == "grams":
        unit = "grams total"
    elif unit == "area":
        unit = "square meters"
        nulla = " covers"
    else:
        unit = "Unknown unit type"
    print(f"{x} seeds:{nulla} {quantity} {unit}")
