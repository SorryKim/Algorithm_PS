// 효율적인 해킹 / baekjoon_1325.java
// https://www.acmicpc.net/problem/1325

import java.util.*;
import java.io.*;

public class Main {

	public static void main(String[] args) throws Exception{
		BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
		BufferedWriter bw = new BufferedWriter(new OutputStreamWriter(System.out));
		StringTokenizer st = new StringTokenizer(br.readLine());
		
		int N = Integer.parseInt(st.nextToken());
		double a = N * 0.78;
		double b = N - 0.2 * N * 0.22;
		
		System.out.print((int)a);
		System.out.print(" ");
		System.out.print((int)b);
		
	}
	

}