"""
문제: 한수는 지금 (x, y)에 있다. 직사각형의 왼쪽 아래 꼭짓점은 (0, 0)에 있고,
오른쪽 위 꼭짓점은 (w, h)에 있다. 직사각형의 경계선까지 가는 거리의 최솟값을 구하는 프로그램을 작성하시오.
첫째 줄에 x y w h가 주어진다. w와 h는 1,000보다 작거나 같은 자연수이고, x는 1보다 크거나 같고, w-1보다 작거나 같은 자연수이고,
y는 1보다 크거나 같고, h-1보다 작거나 같은 자연수이다.
"""
a = input() # 사용자로부터 수 입력 받기
b = a.split(" ") # 공백을 기준으로 x y w h로 나눈다.
x = b[0]
y = b[1]
w = b[2]
h = b[3]

# 거리 구하기
result1 = int(x) # y축과의 거리
result2 = int(y) # x축과의 거리,
result3 = int(w) - int(x) # 반대쪽 직사각형 높이와의 거리
result4 = int(h) - int(y) # 반대쪽 직사각형 밑변과의 거리

result = result1 # 결과 값중 최소값 구하기

if result > result2: # 2의 결과가 1보다 작을 경우
    result = result2

if result > result3: # 3의 결과가 1이나 2보다 작을 경우
    result = result3

if result > result4: # 4의 결과가 1, 2, 3 보다 작을 경우
    result = result4

print(result) # 결과 출력