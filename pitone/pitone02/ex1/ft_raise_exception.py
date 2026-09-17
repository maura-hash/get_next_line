def input_temperature(temp_str: str) -> int:
    x = int(temp_str)
    if x > 40:
        raise ValueError(f"{x}°C is too hot for plants (max 40°C)")
    if x < 0:
        raise ValueError(f"{x}°C is too cold for plants (min 0°C)")
    return x


def test_temperature(temp_str: str) -> None:
    print(f"Input data is '{temp_str}'")
    try:
        print(f"Temperature in now {input_temperature(temp_str)}°C")
    except ValueError as e:
        print(f"Caught input_temperature error: {e}")


if __name__ == "__main__":
    print("=== Garden Temperature ===\n")
    test_temperature("25")
    print("")
    test_temperature("abc")
    print("")
    test_temperature("100")
    print("")
    test_temperature("-50")
    print("")
    print("All tests completed - program didn't crash!")
