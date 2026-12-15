// 미세먼지 안녕! / baekjoon_17144.java
// https://www.acmicpc.net/problem/17144

import java.io.BufferedReader;
import java.io.InputStreamReader;
import java.util.StringTokenizer;

public class Main {

	static int R, C, T;
	static int[][] arr;
	static int top, bottom;

	static void Input() throws Exception {

		BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
		StringTokenizer st = new StringTokenizer(br.readLine());
		R = Integer.parseInt(st.nextToken());
		C = Integer.parseInt(st.nextToken());
		T = Integer.parseInt(st.nextToken());

		arr = new int[R][C];
		top = -1;
		for (int i = 0; i < R; i++) {
			st = new StringTokenizer(br.readLine());
			for (int j = 0; j < C; j++) {
				arr[i][j] = Integer.parseInt(st.nextToken());
				if (arr[i][j] == -1 && top == -1) {
					top = i;
					bottom = i + 1;
				}
			}
		}
		br.close();
	}

	// 먼지의 확산 메소드
	static void Diffusion() {

		int[][] temp = new int[R][C];
		Copy(temp, arr);

		int[] moveX = { 1, -1, 0, 0 };
		int[] moveY = { 0, 0, 1, -1 };

		for (int x = 0; x < R; x++) {
			for (int y = 0; y < C; y++) {
				if (arr[x][y] == -1)
					continue;
				for (int i = 0; i < 4; i++) {

					int nextX = x + moveX[i];
					int nextY = y + moveY[i];
					int dust = arr[x][y] / 5;
					if (nextX < 0 || nextX >= R || nextY < 0 || nextY >= C)
						continue;
					if (arr[nextX][nextY] == -1)
						continue;

					temp[nextX][nextY] += dust;
					temp[x][y] -= dust;
				}

			}
		}

		Copy(arr, temp);
	}

	static void Copy(int[][] arr1, int[][] arr2) {
		for (int i = 0; i < R; i++) {
			for (int j = 0; j < C; j++)
				arr1[i][j] = arr2[i][j];
		}
	}

	// 공기청정기의 작동 메소드
	static void Cleaning() {

		for (int i = top - 1; i > 0; i--) {
			arr[i][0] = arr[i - 1][0];
		}

		for (int i = 0; i < C - 1; i++) {
			arr[0][i] = arr[0][i + 1];
		}

		for (int i = 0; i < top; i++) {
			arr[i][C - 1] = arr[i + 1][C - 1];
		}
		// 가장 오른쪽에서 왼쪽에 있는거 당기기
		for (int i = C - 1; i > 1; i--) {
			arr[top][i] = arr[top][i - 1];
			if (i == 2)
				arr[top][i - 1] = 0;
		}

		arr[top][0] = -1;

		for (int i = bottom + 1; i < R - 1; i++) {
			arr[i][0] = arr[i + 1][0];
		}
		// 왼쪽으로 당기기
		for (int i = 0; i < C - 1; i++) {
			arr[R - 1][i] = arr[R - 1][i + 1];
		}
		// 아래로 내리기
		for (int i = R - 1; i > bottom; i--) {
			arr[i][C - 1] = arr[i - 1][C - 1];
		}
		// 가장 오른쪽에서 왼쪽에 있는거 당기기
		for (int i = C - 1; i > 1; i--) {

			arr[bottom][i] = arr[bottom][i - 1];
			if (i == 2)
				arr[bottom][i - 1] = 0;
		}
		arr[bottom][0] = -1;

	}

	// 현재남은 먼지의 양을 반환하는 메소드
	static int CheckDust() {

		int sum = 0;
		for (int i = 0; i < R; i++) {
			for (int j = 0; j < C; j++) {
				if (arr[i][j] > 0)
					sum += arr[i][j];
			}
		}

		return sum;
	}

	static void Solve() {

		for (int i = 0; i < T; i++) {
			Diffusion();
			Cleaning();
		}

		System.out.println(CheckDust());
	}

	public static void main(String[] args) throws Exception {
		Input();
		Solve();
	}

}
