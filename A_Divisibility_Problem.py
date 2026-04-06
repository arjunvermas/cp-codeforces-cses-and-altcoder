t = int(input())
for i in range(t):
    a , b = map(int , input().split())
    count = 0
    if(a%b==0):
        print(0)
    elif(b>a):
        print(b-a)
    else:
        print(b-(a%b))