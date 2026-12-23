
import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef {

    static final long MOD = 1000000007L;

    static long power(long a, long b) {
        long res = 1;

        while (b > 0) {
            if ((b & 1) == 1) {
                res = (res * a) % MOD;
            }

            a = (a * a) % MOD;
            b >>= 1;
        }

        return res;
    }

    public static void main(String[] args) throws java.lang.Exception {

        Scanner sc = new Scanner(System.in);

        int t = sc.nextInt();

        while (t-- > 0) {

            int n = sc.nextInt();

            int even = 0;
            int odd = 0;

            for (int i = 0; i < n; i++) {

                int x = sc.nextInt();

                if (x % 2 == 0) {
                    even++;
                } 
                else {
                    odd++;
                }
            }

            long ans = power(2, even);

            if (odd == 0) {
                ans = (ans - 1 + MOD) % MOD;
            }

            System.out.println(ans);
        }

        sc.close();
    }
}
