a, b = map(int, input().split())
newnum = 0
i = 0
carry = 0

while a != 0 or b != 0 or carry != 0:
    dig1 = a % 10
    dig2 = b % 10
    s = dig1 + dig2 + carry
    
    newnum += (s % 10) * (10 ** i)
    carry = s // 10

    a //= 10
    b //= 10
    i += 1

print(newnum)