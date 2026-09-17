class PlantError(Exception):
    def __init__(self, msg="An error occured"):
        super().__init__(msg)


def water_plant(plant_name):
    try:
        if (plant_name == plant_name.capitalize()):
            print(f"Watering {plant_name}: [OK]")
        else:
            raise PlantError(f"Invalid plant name to water: '{plant_name}'")
    except ValueError as e:
        print(f"{e}")


def test_watering_system():
    print("Testing valid plants...")
    print("Opening watering system")
    try:
        error_occured = False
        water_plant("Tomato")
        water_plant("Lettuce")
        water_plant("Carrots")
    except PlantError as e:
        error_occured = True
        print(f"Caught PlantError: {e}")
        print(".. ending tests and returning to main")
    finally:
        print("Closing watering system")
        if error_occured:
            print("")
            print("Cleanup always happens, even with errors!")


if __name__ == "__main__":
    print("=== Garden Watering System ===")
    print("")
    test_watering_system()
