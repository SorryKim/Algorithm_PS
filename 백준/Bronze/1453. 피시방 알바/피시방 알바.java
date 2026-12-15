// 웜홀 / baekjoon_1865.java
// https://www.acmicpc.net/problem/1865

import java.io.BufferedReader;
import java.io.BufferedWriter;
import java.io.InputStreamReader;
import java.io.OutputStreamWriter;
import java.util.StringTokenizer;

public class Main {

	public static void main(String[] args) throws Exception {
		BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
		BufferedWriter bw = new BufferedWriter(new OutputStreamWriter(System.out));
		int N = Integer.parseInt(br.readLine());

		StringTokenizer st = new StringTokenizer(br.readLine());
		boolean[] arr = new boolean[101];
		
		for(int i = 1; i <= 100; i++)
			arr[i] = true;
		
		int cnt = 0;
		
		for(int i = 0; i < N; i++) {
			int n = Integer.parseInt(st.nextToken());
			if(n >=1 && n <= 100 && arr[n]) {
				arr[n] = false;
				continue;
			}
			else
				cnt++;

		}

		System.out.println(cnt);

		}

}


