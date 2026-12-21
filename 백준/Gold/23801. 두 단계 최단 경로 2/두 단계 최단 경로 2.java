
import java.io.*;
import java.util.*;

public class Main {

    static int N, M, X, Y;
    static ArrayList<ArrayList<int[]>> graph;
    static int[] P;

    static void input() throws IOException {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        StringTokenizer st = new StringTokenizer(br.readLine());

        N = Integer.parseInt(st.nextToken());
        M = Integer.parseInt(st.nextToken());

        graph = new ArrayList<>();
        for (int i = 0; i <= N; i++) {
            graph.add(new ArrayList<>());
        }

        for (int i = 0; i < M; i++) {
            int u, v, w;
            st = new StringTokenizer(br.readLine());
            u = Integer.parseInt(st.nextToken());
            v = Integer.parseInt(st.nextToken());
            w = Integer.parseInt(st.nextToken());

            graph.get(u).add(new int[]{v, w});
            graph.get(v).add(new int[]{u, w});
        }

        st = new StringTokenizer(br.readLine());
        X = Integer.parseInt(st.nextToken());
        Y = Integer.parseInt(st.nextToken());

        int p = Integer.parseInt(br.readLine());
        P = new int[p];
        st = new StringTokenizer(br.readLine());
        for (int i = 0; i < p; i++) {
            P[i] = Integer.parseInt(st.nextToken());
        }
    }

    // 다익스트라
    static long[] dijkstra(int start) {

        long[] dist = new long[N + 1];
        Arrays.fill(dist, Long.MAX_VALUE);
        dist[start] = 0;

        PriorityQueue<long[]> pq = new PriorityQueue<>(
                (a, b) -> Long.compare(a[1], b[1])
        );

        pq.add(new long[]{start, 0});

        while (!pq.isEmpty()) {
            long[] cur = pq.poll();

            int now = (int) cur[0];
            long cost = cur[1];

            if (dist[now] < cost) {
                continue;
            }

            for (int[] next : graph.get(now)) {
                if (dist[next[0]] > cost + next[1]) {
                    dist[next[0]] = cost + next[1];
                    pq.add(new long[]{next[0], cost + next[1]});
                }
            }
        }

        return dist;
    }

    static long solve() {
        long[] arr1 = dijkstra(X);
        long[] arr2 = dijkstra(Y);

        long ans = Long.MAX_VALUE;

        for (int p : P) {
            long v1 = arr1[p];
            long v2 = arr2[p];

            if (v1 == Long.MAX_VALUE || v2 == Long.MAX_VALUE) {
                continue;
            }

            ans = Math.min(ans, v1 + v2);
        }

        if (ans == Long.MAX_VALUE) {
            return -1;
        }

        return ans;
    }

    public static void main(String[] args) throws Exception {
        input();
        System.out.println(solve());
    }
}
