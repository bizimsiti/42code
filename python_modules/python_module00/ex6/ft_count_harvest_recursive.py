def recursive(day:int):
    if day <1:
        return 
    recursive(day - 1)
    print(f"Day {day}")
    
    
    
def ft_count_harvest_recursive():
    print("Days until harvest: ",end='')
    remaining_day = int(input())
    recursive(remaining_day)