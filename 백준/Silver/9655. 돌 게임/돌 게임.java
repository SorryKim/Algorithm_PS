// 돌 게임/ baekjoon_9655.java
// https://www.acmicpc.net/problem/9655
import java.util.*;
import java.io.*;

public class Main {

	
	public static void main(String[] args) throws IOException{
		BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
		BufferedWriter bw = new BufferedWriter(new OutputStreamWriter(System.out));
		int n  = Integer.parseInt(br.readLine());
		
		if(n%2 == 1)
			bw.write("SK");
		else
			bw.write("CY");
		
		bw.close();
		br.close();
		
	}
	
	
}
