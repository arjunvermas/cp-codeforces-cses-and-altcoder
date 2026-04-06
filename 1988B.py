t = int(input())
for i in range(t):
    a = int(input())
    s = input()
    if s.count("111") >= 1:
        print("Yes")
    elif s.count("11") >= 2:
        print("Yes")
    elif s[0]=="1" and s[-1]=="1" :
        print("Yes")
    elif s.count("11") >= 1 and (s[0]=="1" or s[-1]=="1"):
        print("Yes")
    else:
        print("No")