def input_temperature(temp_str: str) -> int:
    x = int(temp_str)
    return x


def test_temperature(temp_str: str) -> None:
    print(f"Input data is '{temp_str}'")
    try:
        print(f"Temperature in now at {input_temperature(temp_str)}°C\n")
    except ValueError:
        print(
            f"Caugth input_temperature error: invalid "
            f"literal for int() with base 10: '{temp_str}'\n"
        )


if __name__ == "__main__":
    print("=== Garden Temperature ===\n")
    test_temperature("22")
    test_temperature("abc")
    print("All tests completed - program didn't crash!")
