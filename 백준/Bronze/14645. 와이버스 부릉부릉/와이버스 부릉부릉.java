// 0 만들기 / baekjoon_7490.java
// https://www.acmicpc.net/problem/7490

import java.io.BufferedReader;
import java.io.InputStreamReader;
import java.util.StringTokenizer;

public class Main {


	static int N,K;
	// 입력 받기
	static void Input() throws Exception {

		BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
		StringTokenizer st = new StringTokenizer(br.readLine());

		N = Integer.parseInt(st.nextToken());
		K = Integer.parseInt(st.nextToken());

		for(int i = 0; i < N; i++) {
			st = new StringTokenizer(br.readLine());
		}

		System.out.println("비와이");
		br.close();

	}

	static void Solve() {

	}


	public static void main(String[] args) throws Exception {

		Input();
	}

}
