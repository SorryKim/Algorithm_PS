// 최소비용 구하기 / baekjoon_1916.cpp
// https://www.acmicpc.net/problem/1916

#include <iostream>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);
	string s1 = "SHIP NAME      CLASS          DEPLOYMENT IN SERVICE";
	string s2 = "N2 Bomber      Heavy Fighter  Limited    21        ";
	string s3 = "J-Type 327     Light Combat   Unlimited  1         ";
	string s4 = "NX Cruiser     Medium Fighter Limited    18        ";
	string s5 = "N1 Starfighter Medium Fighter Unlimited  25        ";
	string s6 = "Royal Cruiser  Light Combat   Limited    4         ";
	cout << s1 << "\n" << s2 << "\n" << s3 << "\n" << s4 << "\n" << s5 <<"\n" << s6;
}