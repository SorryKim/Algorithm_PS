"""
챕터: Day 4
주제: 조건문(elif 이용)
문제: 시험 점수를 입력받아 90 ~ 100점은 A, 80 ~ 89점은 B, 70 ~ 79점은 C, 60 ~ 69점은 D, 나머지 점수는 F를 출력하는 프로그램을 작성하시오.

작성자: 201814104 김재성
작성일: 2048. 09. 18
"""
score = int(input()) # 사용자로부터 점수 입력 받기
if(score<=100 and score >=90) : # 90~ 100
    print("A")
elif(score>=80 and score <=89) : # 80 ~ 89
    print("B")
elif(score>=70 and score<=79) : # 70 ~ 79
    print("C")
elif(score>=60 and score<=69) : # 60 ~ 69
    print("D")
else : # 나머지
    print("F")