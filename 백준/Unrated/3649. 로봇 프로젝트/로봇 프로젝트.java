
import java.io.*;
import java.util.*;

public class Main {

    static int X, N;
    static int[] arr;

    static boolean input(BufferedReader br) throws IOException {
        String line = br.readLine();

        if (line == null) {
            return false;
        }

        X = Integer.parseInt(line) * 10000000;
        N = Integer.parseInt(br.readLine());
        arr = new int[N];

        for (int i = 0; i < N; i++) {
            arr[i] = Integer.parseInt(br.readLine());
        }

        return true;
    }

    static void solve() {
        
        Arrays.sort(arr);
        for (int i = 0; i < N; i++) {
            int now = arr[i];

            int left = i + 1;
            int right = N - 1;

            while (left <= right) {
                int mid = (left + right) / 2;
                int var = arr[mid];

                if (now + var == X) {
                    if (now + var == X) {
                        System.out.println("yes " + now + " " + var);
                        return;
                    }
                }

                if (now + var > X) right = mid - 1;
                else left = mid + 1;
            }

        }

        System.out.println("danger");
    }

    public static void main(String[] args) throws Exception {
        BufferedReader br = new BufferedReader(new InputStreamReader(System.in));
        while (input(br)) {
            solve();
        }
    }
}
