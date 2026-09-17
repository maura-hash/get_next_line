import sys

if __name__ == "__main__":
    x = 1
    print("=== Command Quest ===")
    print(f"Program name: {sys.argv[0]}")
    if (len(sys.argv) == 1):
        print("No arguments provided!")
    elif(len(sys.argv) > 1):
        print(f"Aurguments received: {len(sys.argv) - 1}")
        while(x < len(sys.argv)):
            print(f"Argumet {x}: {sys.argv[x]}")
            x += 1
    print(f"Total arguments: {len(sys.argv)}")
