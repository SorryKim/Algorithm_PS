// 30 / baekjoon_10610.java
// https://www.acmicpc.net/problem/10610

import java.io.BufferedReader;
import java.io.InputStreamReader;
import java.util.StringTokenizer;

public class Main {

	static String s;
	static long sum = 0;

	static void Input() throws Exception {
	}





	public static void main(String[] args) throws Exception {
		BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
		StringTokenizer st = new StringTokenizer(br.readLine());
		int a,b,c;
		a = Integer.parseInt(st.nextToken());
		b = Integer.parseInt(st.nextToken());
		c = Integer.parseInt(st.nextToken());

		int sum = a + b + c;
		if(sum >= 100 )
			System.out.println("OK");
		else {
			if(a < b && a < c)
				System.out.println("Soongsil");
			else if(b < a && b < c)
				System.out.println("Korea");
			else
				System.out.println("Hanyang");

		}

	}

}
