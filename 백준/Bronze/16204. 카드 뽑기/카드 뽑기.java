import java.util.Scanner;
import java.lang.Math;

public class Main {
    public static void main(String[] args) {
        Scanner sc =new Scanner(System.in);
        int n = sc.nextInt();
        int m = sc.nextInt();
        int k = sc.nextInt();
        int a = Math.min(m, k);
        int b = Math.min(n-m, n-k);
      
        System.out.println(a + b);
    }
}