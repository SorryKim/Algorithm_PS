"""
문제
예제를 보고 규칙을 유추한 뒤에 별을 찍어 보세요.
작성자: 201814104 김재성
작성일: 2019/04/25
"""
n = int(input()) # 사용자로부터 n을 입력받기
l = [] # 결과를 저장할 리스트
result = ""
for i in range(1,2*n): # 1 ~ 2n-1 번까지 반복
    if(i>0 and i<n):
        for k in range(1,2*n+1): # 앞에서부터 i번까지
            if k <= i:
                l.append("*") # 별찍기
            elif k > (2*n-i): # 뒤에서부터 i번까지
                l.append("*") # 별찍기
            else: # 나머지 부분
                l.append(" ") # 공백생성
        for j in range(0,2*n): #결과문 출력
             result = result + l[j]
        print(result)
        l = [] # 리스트 초기화
        result = "" # 결과문 초기화
    elif i == n: # n번째인 경우 자기의 2배수만큼 * 생성
        print("*"*2*n)
    elif i > n:  # 중간이 넘어가면
        for k in range(1,2*n+1): # 위의 방식을 뒤집어서 활용
            if k<= n-(i-n):
                l.append("*")
            elif k > n+(i-n):
                l.append("*")
            else:
                l.append(" ")
        for j in range(0,2*n):
             result = result + l[j]
        print(result)
        l = []
        result = ""