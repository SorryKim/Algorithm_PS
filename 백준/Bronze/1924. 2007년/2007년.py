"""
문제: 오늘은 2007년 1월 1일 월요일이다. 그렇다면 2007년 x월 y일은 무슨 요일일까? 이를 알아내는 프로그램을 작성하시오.
작성자: 201814104 김재성
작성일: 2019/04/01
"""
week = ["MON", "TUE", "WED", "THU", "FRI", "SAT", "SUN"] # 요일을 저장하는 리스트


l = input().split(" ")  # 사용자로부터 월,일 입력 받기
month = int(l[0]) # 월을 month에 저장
day = int(l[1]) # 일을 day에 저장
value = 0 # 1월 1일부터 지난 날짜를 저장
month_30 = [4, 6, 9, 11] # 30일인 달
month_31 = [1, 3, 5, 7, 8, 10, 12] # 31일인 달

for i in range(1, month): # 월/일을 일로 변환
    if i == 2: # 2월인 달은 따로 추가
        value = value + 28 # 28일 더하기
    elif i in month_30:
        value = value + 30
        continue
    elif i in month_31:
        value = value + 31
        continue

value = value + day
num = (value % 7) -1 # 나머지가 0~6인 순서에 따라 월 ~ 일요일을 출력
print(week[num])
