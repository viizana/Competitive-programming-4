TC = int(input())
while TC:
    try:
        res = eval(input())
        print(res)
    except SyntaxError:
        print("skipped")
    except EOFError:
        break
    TC -= 1
