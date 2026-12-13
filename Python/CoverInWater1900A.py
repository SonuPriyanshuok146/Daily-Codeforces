t = int(input())

for _ in range(t):
    n = int(input())
    str = input()
    
    count = 0
    flag = False
    
    for i in range(n):
        if str[i] == '.':
            count += 1
        if i+2 < n and str[i] == '.' and str[i+1] == '.' and str[i+2] == '.':
            flag = True
            
    if(flag):
        print(2)
    else:
        print(count)