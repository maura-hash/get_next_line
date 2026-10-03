import random
from typing import Generator

name = ["Paolo", "Alessia", "Barby", "Alice", "Dylan"]
action = ["cry", "nose picking", "climb", "sneeze", "running"]


def gen_event() -> Generator[tuple[str, str], None, None]:
    while True:
        player = random.choice(name)
        actions = random.choice(action)
        yield (player, actions)


def consume_event(
    event_list: list[tuple[str, str]]
) -> Generator[tuple[str, str], None, None]:
    while len(event_list) > 0:
        index = random.randrange(len(event_list))
        event_index = event_list[index]
        print("Got event from list:", event_list[index])
        del event_list[index]
        yield (event_index)


def main() -> None:
    event_generator = gen_event()

    for hi in range(1000):
        event = next(event_generator)
        print(f"Event {hi}: Player {event[0]} did action {event[1]}")

    event_list: list[tuple[str, str]] = []
    event_generator = gen_event()

    for _ in range(10):
        event_list = [next(event_generator) for _ in range(10)]

    print("Built list of 10 events:", event_list)

    for event in consume_event(event_list):
        print("Remain in list:", event_list)


if __name__ == "__main__":
    main()
