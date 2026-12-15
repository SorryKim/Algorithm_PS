N = int(input())

cup = [1,2,3]
for _ in range(N):
    x, y = map(int, input().split())
    
    x0 = cup.index(x)
    y0 = cup.index(y)
    
    cup[x0], cup[y0] = cup[y0], cup[x0]
    
print(cup[0])