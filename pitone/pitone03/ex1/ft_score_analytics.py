import sys


def gaming():
    print("=== Player Score Analytics ===")
    new_list = []
    count = 0
    if (len(sys.argv) == 1):
        return print("No scores provided. Usage: "
                     "python3 ft_score_analytics.py "
                     "<score1> <score2> ...")
    for arg in sys.argv[1:]:
        try:
            new_list = new_list + (int(arg))
        except ValueError:
            print(f"Invalid parameter: '{arg}'")
            count += 1
    if (count > 0):
        print("No scores provided. Usage: python3"
              "ft_score_analytics.py <score1> <score2> ...")
        return

    if (len(sys.argv) >= 1):
        y = len(sys.argv) - 1
        print(f"Scores processed: {new_list}")
        print(f"Total players: {y}")
        print(f"Total score: {sum(new_list)}")
        print(f"Average score: {(sum(new_list) / y):.1f}")
        print(f"High score: {max(new_list)}")
        print(f"Low score: {min(new_list)}")
        print(f"Score range: {max(new_list) - min(new_list)}")


if __name__ == "__main__":
    gaming()
