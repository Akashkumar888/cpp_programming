
import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef {
    public static void main(String[] args) throws java.lang.Exception {

        Scanner sc = new Scanner(System.in);

        int t = sc.nextInt();

        while (t-- > 0) {

            int n = sc.nextInt();
            int k = sc.nextInt();

            long[] a = new long[n];

            for (int i = 0; i < n; i++) {
                a[i] = sc.nextLong();
            }

            Arrays.sort(a);

            // Chef plays first
            long s1 = 0;

            for (int i = 0; i < k; i++) {
                s1 += a[n - 1 - 2 * i];
            }

            // Chef plays second
            long s2 = 0;

            for (int i = 0; i < k; i++) {
                s2 += a[n - 2 - 2 * i];
            }

            // Extra gift on Chef's last turn
            s2 += a[n - 1 - 2 * k];

            System.out.println(Math.max(s1, s2));
        }

        sc.close();
    }
}
