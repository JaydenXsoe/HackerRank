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
        
    for i in python_students:
        lowest = 100
        if lowest < i[1]:
            #print(i[1])
            lowest = i[1]
            print(lowest)
        else:
            #print(lowest)
            continue
