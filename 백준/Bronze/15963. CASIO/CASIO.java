// 미세먼지 안녕! / baekjoon_17144.java
// https://www.acmicpc.net/problem/17144

import java.io.BufferedReader;
import java.io.InputStreamReader;
import java.util.StringTokenizer;

public class Main {

	static String s1,s2;

	static void Input() throws Exception {

		BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
		StringTokenizer st = new StringTokenizer(br.readLine());

		s1 = st.nextToken();
		s2 = st.nextToken();
		br.close();
	}

	public static void Solve() {

		if(s1.equals(s2))
			System.out.println(1);
		else
			System.out.println(0);
	}

	public static void main(String[] args) throws Exception {
		Input();
		Solve();
	}

}
