// 30 / baekjoon_10610.java
// https://www.acmicpc.net/problem/10610

import java.io.BufferedReader;
import java.io.InputStreamReader;

public class Main {


	static void Input() throws Exception {
	}
    
	public static void main(String[] args) throws Exception {
		BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
		int a = Integer.parseInt(br.readLine());

		int dist = 0;
		int time = 0;
		while(dist < a) {
			dist += 5;
			time++;
		}

		System.out.println(time);
	}

}
