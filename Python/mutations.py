def mutate_string(string, position, character):
    string  = string[0:position] + character + string[position+1:]
    return string

def mutate_string1(string, position, character):
    l = list(string)
    l[position] = character
    string = ''.join(l)
    return string

if __name__ == '__main__':
    s = input()
    i, c = input().split()
    s_new = mutate_string(s, int(i), c)
    s1_new = mutate_string1(s, int(i), c)
    print(s_new)
    print(" ")
    print(s1_new)