import java.io.*;
import java.util.*;

public class Main {

    static int N;

    static void input() throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = new StringTokenizer(br.readLine());
        N = Integer.parseInt(st.nextToken());
        return;
    }

    static int solve(){
        
        int[] dp = new int[100001];
        Arrays.fill(dp, Integer.MAX_VALUE);
        dp[0] = 0;
        dp[1] = 1;
        dp[2] = 1;
        dp[5] = 1;
        dp[7] = 1;
        for(int i = 3; i <= N; i++){
            dp[i] = Integer.min(dp[i], dp[i - 1] + 1);
            if(i > 2) dp[i] = Integer.min(dp[i], dp[i - 2] + 1);
            if(i > 5) dp[i] = Integer.min(dp[i], dp[i - 5] + 1);
            if(i > 7) dp[i] = Integer.min(dp[i], dp[i - 7] + 1);
        }

        return dp[N];
    }
    public static void main(String[] args) throws IOException {
        input();
        System.out.println(solve());
    }
}
