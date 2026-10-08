import sys
import typing


def parse() -> None:
    if len(sys.argv) < 2 or len(sys.argv) > 2:
        print("Usage: ft_ancient_text.py <file>")
        return
    print("=== Cyber Archives Recovery ===")
    try:
        print(f"Acessing file '{sys.argv[1]}'")
        file = open(sys.argv[1], "r")
    except FileNotFoundError as e:
        print(f"Error opening file '{sys.argv[1]}': {e}")
        return
    except PermissionError as e:
        print(f"Error opening file '{sys.argv[1]}': {e}")
        return
    read_file(file)


def read_file(file: typing.IO[str]) -> None:
    print("---\n")
    content = file.read()
    lines = content.splitlines()
    new_content = ""
    for line in lines:
        new_content += line + "#\n"
    file.close()
    print(content, end="")
    print(f"\n---\nFile '{sys.argv[1]}' closed.")
    print("\nTransform data:\n---\n")
    print(new_content, end="")
    print("\n---")
    file_name = input("Enter new file name (or empty):")
    if file_name == "":
        print("Not saving data.")
    else:
        print(f"Savind data to '{file_name}'")
        file = open(file_name, "w")
        file.write(new_content)
        file.close()
        print(f"Data saved in file '{file_name}'.")


if __name__ == "__main__":
    parse()
