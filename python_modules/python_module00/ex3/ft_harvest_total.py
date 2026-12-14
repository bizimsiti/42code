def  ft_harvest_total():
    total_weight = 0
    i = 1
    while i<=3:
        print(f"Day {i} harvest: ",end='')
        weight = input()
        total_weight +=int(weight)
        i+=1
    print(f"Total harvest: {total_weight}")