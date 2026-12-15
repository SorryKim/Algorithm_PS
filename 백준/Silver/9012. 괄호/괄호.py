"""
문제
괄호 문자열(Parenthesis String, PS)은 두 개의 괄호 기호인 ‘(’ 와 ‘)’ 만으로 구성되어 있는 문자열이다. 그 중에서 괄호의 모양이 바르게 구성된 문자열을 올바른 괄호 문자열(Valid PS, VPS)이라고 부른다. 한 쌍의 괄호 기호로 된 “( )” 문자열은 기본 VPS 이라고 부른다. 만일 x 가 VPS 라면 이것을 하나의 괄호에 넣은 새로운 문자열 “(x)”도 VPS 가 된다. 그리고 두 VPS x 와 y를 접합(concatenation)시킨 새로운 문자열 xy도 VPS 가 된다. 예를 들어 “(())()”와 “((()))” 는 VPS 이지만 “(()(”, “(())()))” , 그리고 “(()” 는 모두 VPS 가 아닌 문자열이다.

여러분은 입력으로 주어진 괄호 문자열이 VPS 인지 아닌지를 판단해서 그 결과를 YES 와 NO 로 나타내어야 한다.
작성자: 201814104 김재성
작성일: 2018/04/08
"""

T = int(input()) # 테스트케이스의 갯수
num = 0
for i in range(0,T): # T번 반복
    case = list(input()) # 케이스 입력 받기

    if(case[0] ==")"): # 첫번쨰가 )인 경우
        print("NO")

    elif(len(case)%2 != 0): # 홀수개인 경우
        print("NO")

    elif(case.count("(") != case.count(")")): # (의 갯수와 (의 갯수가 다른 경우
        print("NO")

    else:
        for i in range(0,len(case)): # (가 나올때마다 num의 숫자를 올린다 -1이 되는 경우 VPS가 아닌 경우이다.
            if(num== -1):
                print("NO")
                break
            elif(i == (len(case)-1) and num>=0):
                print("YES")
                break
            elif (case[i] == "("):
                num = num +1
            else:
                num = num -1
        num = 0 # num 다시초기화