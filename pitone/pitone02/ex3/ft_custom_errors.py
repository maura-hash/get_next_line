class GardenError(Exception):
    def __init__(self, message="Caught GardenError"):
        super().__init__(message)


class PlantError(GardenError):
    def __init__(self, message="Caught PlantError"):
        super().__init__(message)


class WaterError(GardenError):
    def __init__(self, message="Caught WaterError"):
        super().__init__(message)


def test_water(number):
    print("Testing WaterError...")
    if number < 1:
        try:
            raise WaterError()
        except WaterError as e:
            print(f"{e}: Not enough water in the tank!")
    else:
        print("No errors!")


def test_plant(days_passed):
    print("Testing PlantError...")
    if days_passed > 10:
        try:
            raise PlantError()
        except PlantError as e:
            print(f"{e}: The tomato plant is wilting!")
    else:
        print("No errors!")


def test_garden(days_passed, number):
    print("Testing catching all garden errors...")
    try:
        if days_passed > 10:
            raise PlantError("Caught GardenError: The tomato plant is wilting!")
    except GardenError as e:
        print(f"{e}")
    try:
        if number < 1:
            raise WaterError("Caught GardenError: Not enough water in the tank!")
    except GardenError as e:
        print(f"{e}")


if __name__ == "__main__":
    print("=== Custom Garden Errors Demo ===\n")
    test_water(-1)
    print("")
    test_plant(11)
    print("")
    test_garden(33, 0)
    print("")
    print("All custom error types work correctly!")
