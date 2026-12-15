// 미세먼지 안녕! / baekjoon_17144.java
// https://www.acmicpc.net/problem/17144

import java.io.BufferedReader;
import java.io.InputStreamReader;

public class Main {

	static String s;
	static void Input() throws Exception {

		BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
		s = br.readLine();
		br.close();
	}

	public static void Solve() {
		String s1 = ":";
		s1 += s + ":";
		String fan = ":fan:";

		for(int i = 0; i < 3; i++)
			System.out.print(fan);
		System.out.println();
		System.out.print(fan);

		System.out.print(s1);
		System.out.print(fan);
		System.out.println();
		for(int i = 0; i < 3; i++)
			System.out.print(fan);


	}

	public static void main(String[] args) throws Exception {
		Input();
		Solve();
	}

}
