// 도시 분할 계획/ baekjoon_1647.java
// https://www.acmicpc.net/problem/1647

import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStreamReader;
import java.util.StringTokenizer;



public class Main {



	public static void Input() throws IOException{

		BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
		int[][] arr = new int[4][2];
		for(int i = 0; i < 3; i++) {
			StringTokenizer st = new StringTokenizer(br.readLine());
			int x = Integer.parseInt(st.nextToken());
			int y = Integer.parseInt(st.nextToken());;
			arr[i][0] = x;
			arr[i][1] = y;
		}

		int x1 = arr[0][0];
		int x2 = 0;
		boolean b1 = false;
		int y1 = arr[0][1];
		int y2 = 0;
		boolean b2 = false;

		for(int i = 1; i < 3; i++) {
			int nowX = arr[i][0];
			int nowY = arr[i][1];

			if(x1 == nowX)
				b1 = true;
			else
				x2 = nowX;

			if(y1 == nowY)
				b2 = true;
			else
				y2 = nowY;
		}

		if(b1)
			System.out.print(x2 + " ");
		else
			System.out.print(x1 + " ");

		if(b2)
			System.out.print(y2);
		else
			System.out.print(y1);


		br.close();

	}



	static void Solve() {

	}

	public static void main(String[] args) throws Exception {
		Input();
		Solve();
	}

}