# [Gold III] 두 단계 최단 경로 2 - 23801 

[문제 링크](https://acmicpc.net/problem/23801) 

### 성능 요약

메모리: 148404 KB, 시간: 991 ms, 언어: Java 11

### 분류

데이크스트라, 그래프, 최단 경로

### 제출 일자

2026년 12월 21일 17:03:56

### 문제 설명

<p>서준이는 아빠로부터 생일선물로 세계 지도를 받아서&nbsp;매우 기뻤다. 세계 지도에서 최단 경로를 찾는 프로그램을 개발해서 아빠께 감사의 마음을 전달하려고 한다.&nbsp;세계 지도는 도시를 정점으로 갖고 도시 간의 도로를 간선으로 갖는 무방향성&nbsp;그래프이며(undirected graph), 도로의 길이가 간선의 가중치이다. 출발 정점 <em>X</em>에서 출발해서 <em>P</em>개의 중간 정점&nbsp;중 적어도 <strong>한 개의 정점</strong>을 반드시 거친 후&nbsp;도착 정점 <em>Z</em>에 도달하는 최단 거리를 구해서 우리 서준이를 도와주자.</p>

### 입력 

 <p>첫째 줄에 정점의 수 <em>N</em>&nbsp;(10&nbsp;≤ <em>N</em> ≤ 100,000), 간선의 수 <em>M</em>&nbsp;(10 ≤ <em>M</em> ≤ 300,000)이&nbsp;주어진다.</p>

<p>다음 <em>M</em>개 줄에 간선 정보&nbsp;<em><code>u v w</code></em>가 주어지며 도시 <em>u</em>와&nbsp;도시 <em>v</em> 사이의&nbsp;가중치가 정수&nbsp;<em>w</em>인 양방향&nbsp;도로를 나타낸다. (1 ≤ <em>u, v</em> ≤&nbsp;<em>N</em>, <em>u</em> ≠ <em>v</em>, 1 ≤ <em>w </em>≤ 1,000,000)</p>

<p>다음 줄에&nbsp;<em><code>X Z</code></em>가 주어진다. (1 ≤ <em>X</em>, <em>Z</em>&nbsp;≤&nbsp;<em>N</em>,<em> X</em> ≠ <em>Z</em>)</p>

<p>다음 줄에 <em>P</em>가 주어진다. (1 ≤ <em>P</em> ≤ <em>N</em> - 3)</p>

<p>다음 줄에 <em>P</em>개의 서로 다른 중간 정점 <em>Y</em>&nbsp;(1 ≤ <em>Y</em> ≤ <em>N</em>, <em>X</em> ≠ <em>Y</em> ≠ <em>Z</em>)가&nbsp;빈칸을 사이에 두고 주어진다.</p>

### 출력 

 <p>출발 정점 <em>X</em>에서 출발해서 <em>P</em>개의 중간 정점&nbsp;중 적어도 한 개의 정점을 반드시 거친 후&nbsp;도착 정점 <em>Z</em>에 도달하는 최단 거리를 출력한다. 도착 정점 <em>Z</em>에 도착할 수 없는 경우 -1을 출력한다.</p>

