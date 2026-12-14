def ft_water_reminder():
    print("Days since last watering: ",end='')
    last_watering = int(input())
    if last_watering >2:
        print("Water the plants!")
    else:
        print("Plants are fine")