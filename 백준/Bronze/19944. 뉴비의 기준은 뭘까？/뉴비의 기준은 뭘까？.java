import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStreamReader;
import java.util.StringTokenizer;

public class Main {

	static int N, M;
    
	public static void Input() throws IOException{

		BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
		StringTokenizer st = new StringTokenizer(br.readLine());
		N = Integer.parseInt(st.nextToken());
		M = Integer.parseInt(st.nextToken());
		br.close();
	}
	static void Solve() {

		if(M == 1 || M == 2)
			System.out.println("NEWBIE!");

		else if(M <= N)
			System.out.println("OLDBIE!");
		else
			System.out.println("TLE!");

	}

	public static void main(String[] args) throws Exception {
		Input();
		Solve();
	}

}