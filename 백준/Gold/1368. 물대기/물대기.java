
import java.io.*;
import java.util.*;

public class Main {

    static int N;
    static PriorityQueue<int[]> edges;
    static int[] parent, rank;

    static void input() throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        N = Integer.parseInt(br.readLine());
        edges = new PriorityQueue<>((a, b) -> Integer.compare(a[2], b[2]));
        parent = new int[N + 1];
        rank = new int[N + 1];

        for(int i = 1; i <= N; i++){
            int w = Integer.parseInt(br.readLine());
            edges.add(new int[]{0, i, w});
            parent[i] = i;
            rank[i] = 1;
        }

        for(int i = 1; i <= N; i++){
            StringTokenizer st = new StringTokenizer(br.readLine());
            for(int j = 1; j <= N; j++){
                int w = Integer.parseInt(st.nextToken());
                if(j <= i) continue;
                edges.add(new int[]{i, j, w});
            }
        }
        
        return;
    }

    static int find(int n){
        if(n == parent[n]) return n;
        return parent[n] = find(parent[n]);
    }

    static void union(int a, int b){
        int pa = find(a);
        int pb = find(b);

        if(pa == pb) return;

        if(rank[pa] > rank[pb]){
            parent[pb] = pa;
        }else if(rank[pb] > rank[pa]){
            parent[pa] = pb;
        }else{
            rank[pa]++;
            parent[pb] = pa;
        }
    }

    static long solve(){
        long ans = 0;
        int cnt = 0;


        while(!edges.isEmpty()){
            int[] next = edges.poll();
            int u = next[0];
            int v = next[1];
            int w = next[2];
            
            if(cnt == N) return ans;
            if(find(u) == find(v)) continue;
            union(u, v);
            ans += w;
            cnt++;
        }
        
        return ans;
    }

    public static void main(String[] args) throws Exception {
        input();
        System.out.println(solve());
    }
}
