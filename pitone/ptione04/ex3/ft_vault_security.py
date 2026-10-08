

def secure_archive(
        file_name: str, reading: str, yeld: int
        ) -> tuple[bool, str]:
    try:
        with open(file_name, reading) as file:
            im_reading = file.read()
    except FileNotFoundError as e:
        return (False, f"{e}")
    except PermissionError as e:
        return (False, f"{e}")
    if yeld == 1:
        with open(file_name, reading) as file:
            im_reading = file.read()
            file.write("sono confusa")
            file.close()
            return (True, "Content successfully written to file")
    return (True, im_reading)


if __name__ == "__main__":
    yeld = 0
    print("=== Cyber Archives Security ===\n")
    print("Using 'secure_archive' to read from a nonexistent file:")
    tuple1 = secure_archive("ancent_fragment.txt", "r", 0)
    print(f"({tuple1[0]}, '{tuple1[1]}')\n")
    print("Using 'secure_archive' to read from an inaccessible file:")
    tuple1 = secure_archive("non_accesibile.txt", "r", 0)
    print(f"({tuple1[0]}, '{tuple1[1]}')\n")
    print("Using 'secure_archive' to read from a regular file:")
    tuple1 = secure_archive("ancient_fragment.txt", "r", 0)
    print(tuple1, "\n")
    print("Using 'secure_archive' to write previous content to a new file:")
    yeld += 1
    tuple1 = secure_archive("ancient_fragment.txt", "r+", yeld)
    print(tuple1)
