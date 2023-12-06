"""Nested Lists
@url: https://www.hackerrank.com/challenges/nested-list/problem?isFullScreen=true
@created: 03-Dec-23 ~@1:03:00
"""
if __name__ == '__main__':
    python_students = list()

    for _ in range(int(input())):
        name = input()
        score = float(input())
        student = [name,score]
        python_students.append(student)

    lowest = []
    sec_low = []
        
    for i in python_students:
        x = i[1]

        if not lowest:
            lowest.append(x)
        
        if not sec_low:
            sec_low.append(x)

        if lowest[0] > x:
            lowest.clear()
            lowest.append(x)

            if sec_low[0] > lowest[0]:
                continue
                #sec_low.append(x)

        else:
            continue

print(f"Lowest: {lowest}\n")
print(f"Sec Lowest: {sec_low}")