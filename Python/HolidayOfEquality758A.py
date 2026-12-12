n = int(input())

maxi = 0
sum = 0

lst = list(map(int, input().split()))

for val in lst:
    sum += val
    maxi = max(maxi, val)
    
print(maxi*n - sum)