t = int(input())
while t:
    f, s = [int(i) for i in input().split()]
    if f > s:
        print(">")
    elif f < s:
        print("<")
    else:
        print("=")
    t -= 1
