"""
문제: 알파벳 소문자로만 이루어진 단어 S가 주어진다. 각각의 알파벳에 대해서, 단어에 포함되어 있는 경우에는 처음 등장하는 위치를, 포함되어 있지 않은 경우에는 -1을 출력하는 프로그램을 작성하시오.
작성자: 201814104 김재성
작성일: 2019/ 03 / 17
"""

import re # re모듈 수입

s = input("") #사용자로부터 단어 입력받기
l = re.findall("[a-z]",s) # findall함수를 이용해서 주어진 단어를 모두 리스트로 반환
alpha = ['a','b','c','d','e','f','g','h','i','j','k','l','m','n','o','p','q','r','s','t','u','v','w','x','y','z'] # 알파벳을 저장한 리스트
result = [] # 결과를 저장할 리스트 선언
for i in range(0,len(alpha)): # a to z 까지 반복
    for k in range(0,len(l)): # 주어진 단어의 길이만큼 반복
        if alpha[i] == l[k]: # 처음으로 같은 단어발견시
            result.append(k) # 결과 리스트에 추가
            break
        elif k == len(l)- 1: # 만약 단어 끝까지 반복해도 같은 값이 없을 경우
            result.append(-1) # -1을 추가

for i in result: # 결과값 출력
    print(i, end=" ")