import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStreamReader;
import java.util.StringTokenizer;

public class Main {

	static int N, B, C;
	static int[] arr;

	public static void Input() throws IOException{

		BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
		N = Integer.parseInt(br.readLine());
		arr = new int[N];
		StringTokenizer st = new StringTokenizer(br.readLine());
		for(int i = 0; i < N; i++)
			arr[i] = Integer.parseInt(st.nextToken());
		st = new StringTokenizer(br.readLine());
		B = Integer.parseInt(st.nextToken());
		C = Integer.parseInt(st.nextToken());

		br.close();

	}

	static void Solve() {
		long sum = 0;

		for(int i = 0; i < N; i++) {
			int student = arr[i];
			if(arr[i] <= B)
				sum++;
			else {
				sum++;
				student -= B;
				if(student % C == 0)
					sum += student/C;
				else
					sum += student/C + 1;
			}
		}

		System.out.println(sum);
	}

	public static void main(String[] args) throws Exception {
		Input();
		Solve();
	}

}