import random


achievements = [
    "Taking Inventory",
    "Getting Wood",
    "Time to Mine!",
    "Acquire Hardware",
    "DIAMONDS!",
    "The End?",
    "Free The End.",
    "When Pigs fly",
    "We Need To Go Deeper",
    "Adventuring time"
]


def gen_player_achievements():
    num = random.randint(1, len(achievements))
    player_achieve = random.sample(achievements, num)
    return set(player_achieve)


gio = gen_player_achievements()
ale = gen_player_achievements()
fed = gen_player_achievements()
gel = gen_player_achievements()


if __name__ == "__main__":
    print("=== Achievement Tracker System ===\n")
    print(f"Player Giovanna: {gio}")
    print(f"Player Alessio: {ale}")
    print(f"Player Federico: {fed}")
    print(f"Player Geltrude: {gel}")
    print(f"\nAll distinct achievements: {set.union(gio, ale, fed, gel)}")
    print(f"\nAchievements shared by everyone: "
          f"{set.intersection(gio, ale, fed, gel)}")
    print(f"\nOnly Giovanna has: {gio.difference(ale, fed, gel)}")
    print(f"Only Alessio has: {ale.difference(gio, fed, gel)}")
    print(f"Only Federico has: {fed.difference(ale, gio, gel)}")
    print(f"Only Geltrude has: {gel.difference(ale, fed, gio)}")
    print(f"\nGiovanna is missing: {set(achievements).difference(gio)}")
    print(f"Alessio is missing: {set(achievements).difference(ale)}")
    print(f"Federico is missing: {set(achievements).difference(fed)}")
    print(f"Geltrude is missing: {set(achievements).difference(gel)}")
