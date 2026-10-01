import math


def get_player_pos(x, y=None, z=None):
    print(f"Enter new coordinates "
          f"as floats in format 'x,y,z': {x} ,{y} ,{z}")
    if y is None and z is None:
        return print("Invalid syntax")
    tuple1 = ()
    count = 0
    for tup in (x, y, z):
        try:
            tuple1 = tuple1 + (float(tup),)
        except ValueError as e:
            print(f"Error! : {e}")
            count += 1
    if count == 0:
        distance = math.sqrt(
            (tuple1[0] - 0)**2 +
            (tuple1[1] - 0)**2 +
            (tuple1[2] - 0)**2
        )
        print(f"Got a first tuple: {tuple1}")
        print(f"It includes: X={tuple1[0]}, Y={tuple1[1]}, Z={tuple1[2]}")
        print(f"Distance to center: {(distance):.4f}")
        print()
        print("Get a second set of coordinates")
        get_player_pos(1.9, 1.2, 'a')
        second_part(2.4, 5.3, 6.7, tuple1)


def second_part(x1, y1, z1, tuple1):
    tuple2 = (x1, y1, z1)
    print(f"Enter new coordinates as floats"
          f"in format 'x,y,z': {x1}, {y1}, {z1}")
    result = math.sqrt(
        (tuple2[0]-tuple1[0])**2 +
        (tuple2[1]-tuple1[1])**2 +
        (tuple2[2]-tuple1[2])**2
        )
    print(f"Distance between the 2 sets of coordinates: {result:.4f}")


if __name__ == "__main__":
    print("=== Game Coordinate System ===\n")
    print("Get a first set of coordinates")
    get_player_pos("ciao")
    get_player_pos(1.0, 3.2, 4.2)
