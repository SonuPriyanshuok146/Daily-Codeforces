t = int(input())

for _ in range(t):
    ans = 0
    
    for i in range(10):
        row = input()
        
        for j in range(10):
            if row[j] == 'X':
                point = min(i, j, 9-i, 9-j) + 1
                ans += point
                
    print(ans)