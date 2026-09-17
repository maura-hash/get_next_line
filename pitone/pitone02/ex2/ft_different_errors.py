def garden_operations(operation_number):
    if operation_number == 0:
        int("cia0")
    elif operation_number == 1:
        operation_number = operation_number / 0
    elif operation_number == 2:
        open("oppa.txt")
    elif operation_number == 3:
        z = "c"
        operation_number = operation_number + z
    else:
        print("Operation completed successfully")


def test_error_types():
    a = 0
    while(a <= 4):
        try:
            print(f"Testing operation {a}...")
            garden_operations(a)
        except ValueError as e:
            print(f"Caught ValueError: {e}")
        except ZeroDivisionError as e:
            print(f"Caught ZeroDivisionError: {e}")
        except FileNotFoundError as e:
            print(f"Caught FileNotFoundError: {e}")
        except TypeError as e:
            print(f"Caught TypeError: {e}")
        a += 1


if __name__ == "__main__":
    print("=== Garden Error Types Demo ===")
test_error_types()
print("\nAll error types tested successfully!")
