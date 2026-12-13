def solution():
    n = int(input())
    b = n % 2020
    a = (n / 2020) - b
    if(a >= 0):
        print("YES")
    else:
        print("NO")
    

t = int(input())
while(t):
    solution()
    t -= 1
