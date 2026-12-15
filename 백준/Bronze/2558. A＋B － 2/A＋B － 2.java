
// 별 찍기 - 10 / baekjoon_2447.java
// https://www.acmicpc.net/problem/2447

import java.io.*;
import java.util.*;
import java.lang.String;


public class Main {
	
		
	public static void main(String[] args) throws Exception{
		BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
		BufferedWriter bw = new BufferedWriter(new OutputStreamWriter(System.out));
		StringTokenizer st = new StringTokenizer(br.readLine());
		int a = Integer.parseInt(st.nextToken());
		int b = Integer.parseInt(br.readLine());
		
		System.out.print(a+b);
		
		
		br.close();
		bw.close();
		
	}
}
