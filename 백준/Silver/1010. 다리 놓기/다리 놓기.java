// 다리 놓기 / baekjoon_1010.java
// https://www.acmicpc.net/problem/1010
import java.util.*;
import java.io.*;

public class Main {

	
	public static void main(String[] args) throws IOException{
		BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
		BufferedWriter bw = new BufferedWriter(new OutputStreamWriter(System.out));
		StringTokenizer st = new StringTokenizer(br.readLine());
		int T = Integer.parseInt(st.nextToken());
		int[][] dp = new int[30][30];
		
		for(int i = 0; i < 30; i++) {
			dp[i][i] = 1;
			dp[i][0] = 1;
		}
		
		for(int i = 2; i <30; i++) {
			for(int j =1; j <30; j++) {
				dp[i][j]= dp[i-1][j-1] + dp[i-1][j];
			}
		}
		
		for(int test = 0; test < T; test++) {
			st = new StringTokenizer(br.readLine());
			int N = Integer.parseInt(st.nextToken());
			int M = Integer.parseInt(st.nextToken());
			System.out.println(dp[M][N]);
		}
		
	}
	
	
}
