// 트리의 순회 / baekjoon_2263.java
// https://www.acmicpc.net/problem/2263

import java.io.BufferedReader;
import java.io.InputStreamReader;
import java.util.StringTokenizer;

public class Main {

	static int N, index;
	static int[] in, post, pre;

	static void input() throws Exception {

		BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
		N = Integer.parseInt(br.readLine());
		index = 0;
		in = new int[N];
		post = new int[N];
		pre = new int[N];

		StringTokenizer st = new StringTokenizer(br.readLine());
		for (int i = 0; i < N; i++)
			in[i] = Integer.parseInt(st.nextToken());

		st = new StringTokenizer(br.readLine());

		for (int i = 0; i < N; i++)
			post[i] = Integer.parseInt(st.nextToken());

		br.close();
	}

	static void func(int inS, int inE, int postS, int postE) {
		if(inS <= inE && postS <= postE) {
			pre[index] = post[postE];
			index++;

			int root = inS;
			for(int i = 0; i < N; i++) {
				if(in[i] == post[postE]) {
					root = i;
					break;
				}
			}

			// left
			func(inS, root - 1, postS, postS + ( root - 1 - inS));

			//right
			func(root + 1, inE, postS + ( root - 1 - inS) + 1, postE - 1);

		}


	}

	static void solve() {

		func(0, N - 1, 0, N - 1);
		for(int i = 0; i < N; i++)
			System.out.print(pre[i] + " ");

	}

	public static void main(String[] args) throws Exception {
		input();
		solve();
	}

}
