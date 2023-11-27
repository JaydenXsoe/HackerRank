def is_leap(year):
    leap = False

    # Write your logic here
    if year % 4 == 0 and year % 100 != 0:
        return True

    elif year % 4 == 0 and year % 100 == 0 and year % 400 == 0:
        return True

    return leap

year = int(input())
print(is_leap(year))
print(year % 4)
print(year % 100)
print(year % 400)
