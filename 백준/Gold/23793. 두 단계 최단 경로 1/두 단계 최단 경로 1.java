import java.io.*;
import java.util.*;

public class Main {

    static int N, M;
    static int X, Y, Z;

    static ArrayList<ArrayList<int[]>> graph;

    static void input() throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = new StringTokenizer(br.readLine());

        N = Integer.parseInt(st.nextToken());
        M = Integer.parseInt(st.nextToken());

        graph = new ArrayList<>();
        for(int i = 0; i <= N; i++) graph.add(new ArrayList<>());

        for(int i = 0; i < M; i++){
            int u, v, w;
            st = new StringTokenizer(br.readLine());

            u = Integer.parseInt(st.nextToken());
            v = Integer.parseInt(st.nextToken());
            w = Integer.parseInt(st.nextToken());

            graph.get(u).add(new int[]{v,w});
        }

        st = new StringTokenizer(br.readLine());
        X = Integer.parseInt(st.nextToken());
        Y = Integer.parseInt(st.nextToken());
        Z = Integer.parseInt(st.nextToken());
        return;
    }
    
    // X -> Y -> Z
    static int solve1(){

        int result = 0;

        // 1. X -> Y
        int[] dist = new int[N + 1];
        for(int i = 0; i <= N; i++) dist[i] = Integer.MAX_VALUE;
        dist[X] = 0;
        
        PriorityQueue<int[]> pq = new PriorityQueue<>(
            (a, b) -> Integer.compare(a[1], b[1])
        );
        
        pq.add(new int[]{X, 0});

        while(!pq.isEmpty()){
            int now = pq.peek()[0];
            int cost = pq.peek()[1];
            pq.poll();
            if (dist[now] < cost) continue;
            for(int[] next : graph.get(now)){
                if(dist[next[0]] > cost + next[1]){
                    dist[next[0]] = cost + next[1];
                    pq.add(new int[]{next[0], cost + next[1]});
                }
            }
        }
        
        if(dist[Y] == Integer.MAX_VALUE) return -1;
        result += dist[Y];

        // 2. Y -> Z
        for(int i = 0; i <= N; i++) dist[i] = Integer.MAX_VALUE;
        dist[Y] = 0;
        pq.clear();
        pq.add(new int[]{Y, 0});
        while(!pq.isEmpty()){
            int now = pq.peek()[0];
            int cost = pq.peek()[1];
            pq.poll();
            if (dist[now] < cost) continue;
            for(int[] next : graph.get(now)){
                if(dist[next[0]] > cost + next[1]){
                    dist[next[0]] = cost + next[1];
                    pq.add(new int[]{next[0], cost + next[1]});
                }
            }
        }

        if(dist[Z] == Integer.MAX_VALUE) return -1;
        result += dist[Z];

        return result;
    }

    // X -> Z
    static int solve2(){
        int[] dist = new int[N + 1];
        for(int i = 0; i <= N; i++) dist[i] = Integer.MAX_VALUE;
        dist[X] = 0;
        dist[Y] = -1;
        PriorityQueue<int[]> pq = new PriorityQueue<>(
            (a, b) -> Integer.compare(a[1], b[1])
        );
        pq.add(new int[]{X, 0});

        while(!pq.isEmpty()){
            int now = pq.peek()[0];
            int cost = pq.peek()[1];
            pq.poll();

            if (dist[now] < cost) continue;

            for(int[] next : graph.get(now)){
                if(dist[next[0]] > cost + next[1]){
                    dist[next[0]] = cost + next[1];
                    pq.add(new int[]{next[0], cost + next[1]});
                }
            }
        }
        
        if(dist[Z] == Integer.MAX_VALUE) return -1;
        return dist[Z];
    }

    public static void main(String[] args) throws Exception {
        input();    
        System.out.println(solve1() + " " + solve2());
    }
}
