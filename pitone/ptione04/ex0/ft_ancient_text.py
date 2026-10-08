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
    file.close()
    print(content, end="")
    print(f"\n---\nFile '{sys.argv[1]}' closed.")


if __name__ == "__main__":
    parse()
