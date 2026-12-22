import java.io.*;
import java.util.*;

public class Main {

    static int N, M;
    static ArrayList<ArrayList<int[]>> graph;
    static int[] inDegree;
    static boolean[] isBasic;

    static void input() throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = new StringTokenizer(br.readLine());
        N = Integer.parseInt(st.nextToken());
        st = new StringTokenizer(br.readLine());
        M = Integer.parseInt(st.nextToken());

        graph = new ArrayList<>();
        inDegree = new int[N + 1];
        isBasic = new boolean[N + 1];

        for(int i = 0; i <= N; i++) {
            graph.add(new ArrayList<>());
            inDegree[i] = 0;
            isBasic[i] = true;
        }
        
        for(int i = 0; i < M; i++){
            int X, Y, K;
            st = new StringTokenizer(br.readLine());
            X = Integer.parseInt(st.nextToken());
            Y = Integer.parseInt(st.nextToken());
            K = Integer.parseInt(st.nextToken());
            graph.get(Y).add(new int[]{X, K});
            inDegree[X]++;
            isBasic[X] = false;
        }
    }

    static void solve() {
        
        Queue<Integer> q = new LinkedList<>();

        // dp[목표 부품][필요한 부품]
        int[][] dp = new int[N + 1][N + 1];
        for(int i = 0; i <= N; i++) Arrays.fill(dp[i], 0);

        for(int i = 1; i <= N; i++){
            if(inDegree[i] == 0){
                q.add(i);
                dp[i][i] = 1;
            }
        }

        while(!q.isEmpty()){
            int now = q.poll();
            for(int[] tmp : graph.get(now)){
                int next = tmp[0];
                int cost = tmp[1];

                inDegree[next]--;
                if(inDegree[next] == 0) q.add(next);
                
                for(int i = 1; i <= N; i++){
                    dp[next][i] += dp[now][i] * cost;   
                }
            }
        }
        
        for(int i = 1; i <= N; i++){
            if(isBasic[i]){
                System.out.println(i + " " + dp[N][i]);
            }
        }
        
    }

    public static void main(String[] args) throws IOException {
        input();
        solve();
    }
}
