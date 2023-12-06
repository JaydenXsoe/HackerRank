def count_substring(string, sub_string):
    for i in range(0, len(string)):
        for s in range(0, len(sub_string)):
            if string[i] == sub_string[s]:
                print(string[i], sub_string[s])

    return 0

if __name__ == '__main__':
    string = input().strip()
    sub_string = input().strip()
    
    count = count_substring(string, sub_string)
    print(count)