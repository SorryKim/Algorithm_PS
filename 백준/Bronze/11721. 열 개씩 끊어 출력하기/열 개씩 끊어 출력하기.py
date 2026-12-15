"""
문제: 알파벳 소문자와 대문자로만 이루어진 길이가 N인 단어가 주어진다.
한 줄에 10글자씩 끊어서 출력하는 프로그램을 작성하시오.
첫째 줄에 단어가 주어진다. 단어는 알파벳 소문자와 대문자로만 이루어져 있으며, 길이는 100을 넘지 않는다. 길이가 0인 단어는 주어지지 않는다.
입력으로 주어진 단어를 열 개씩 끊어서 한 줄에 하나씩 출력한다. 단어의 길이가 10의 배수가 아닌 경우에는 마지막 줄에는 10개 미만의 글자만 출력할 수도 있다.
"""

word = input() # 사용자로부터 문자 입력 받기
if len(word)<=10: # 10이하이면 다출력하고 끝내기
    print(word)
    exit()

l = [] # 단어를 쪼갠 후 l에 리스트 형태로 저장
for i in range(0,len(word)): # 반복문을 사용해 단어를 리스트에 저장
    l.append(word[i])
    
result = str() # 결과를 저장할 공백의 문자열 초기화

while 1:  # 문자열 반복
    if len(l) <= 10: # 남은 문자의 개수가 10이하인 경우
        break  # 무한반복 탈출
    for i in range(0,10): # 10번씩 반복
        result = result + (l.pop(0)) # 첫번째 인자를 pop
    print(result) # 결과출력
    result = str() # 다음번 반복을 위해 다시 초기화

for i in range(0,len(l)): # 끝에 나머지 출력
    result = result + (l.pop(0))
print(result)