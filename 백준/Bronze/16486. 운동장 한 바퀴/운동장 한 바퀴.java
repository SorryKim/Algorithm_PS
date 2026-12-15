// TV 크기 / baekjoon_1297.java
// https://www.acmicpc.net/problem/1297

import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStreamReader;



public class Main {

	static int d1,d2;

	public static void Input() throws IOException{

		BufferedReader br = new BufferedReader(new InputStreamReader(System.in));

		d1 = Integer.parseInt(br.readLine());
		d2 = Integer.parseInt(br.readLine());


		br.close();

	}



	static void Solve() {
		int c = d1 * 2;
		double a = d2 * 2 *3.141592;
		double result = c + a;

		System.out.println(result);
	}

	public static void main(String[] args) throws Exception {
		Input();
		Solve();
	}

}