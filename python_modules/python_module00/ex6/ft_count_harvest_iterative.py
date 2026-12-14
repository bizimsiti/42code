def ft_count_harvest_iterative():
    print("Days until harvest: ",end='')
    remaining_day = int(input())
    for day in range(1,remaining_day +1):
        print(f"Day {day}")