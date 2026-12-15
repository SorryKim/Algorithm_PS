"""
문제
M과 N이 주어질 때 M이상 N이하의 자연수 중 완전제곱수인 것을 모두 골라 그 합을 구하고 그 중 최솟값을 찾는 프로그램을 작성하시오.
예를 들어 M=60, N=100인 경우 60이상 100이하의 자연수 중 완전제곱수는 64,  81,  100 이렇게 총 3개가 있으므로 그 합은 245가 되고 이 중 최솟값은 64가 된다.
"""
m = int(input()) # 시작 지점 m
n = int(input()) # 마지막 지점 n
result = [] # 결과 값을 저장할 리스트
sum = 0 # 총합을 나타낼 변수

for i in range(m,n+1): # m ~ n 까지 반복
    for k in range(1,i+1): # 완전제곱수를 구하는 과정
        if i == k*k: # 완전 제곱수인 경우
            result.append(k*k) # 결과값 추가

for i in result: # 총합 구하기
    sum = sum + i

if len(result)>0: # 결과가 있는 경우
    print(sum) # 합출력
    print(result[0]) # 1번쨰로 들어오는 최솟값 출력

else: # 결과가 없는 경우
    print(-1)  # -1출력
