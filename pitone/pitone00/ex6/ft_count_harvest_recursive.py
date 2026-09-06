
def ft_count_harvest_recursive(x=0, i=0):
    if not x:
        x = int(input("Days until harvest: "))
    if not i:
        i = 1
    if i <= x:
        print("Day", i)
        ft_count_harvest_recursive(x, i+1)
    else:
        print("Harvest time!")
