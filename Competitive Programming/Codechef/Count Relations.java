
import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef {

    static final long MOD = 100000007L;
    static final long INV2 = (MOD + 1) / 2;

    // Binary Exponentiation
    static long power(long a, long b) {
        long ans = 1;

        while(b > 0) {
            if((b & 1) == 1) {
                ans = (ans * a) % MOD;
            }

            a = (a * a) % MOD;
            b >>= 1;
        }

        return ans;
    }

    public static void main(String[] args) throws java.lang.Exception {

        Scanner sc = new Scanner(System.in);

        int t = sc.nextInt();

        while(t-- > 0) {

            long n = sc.nextLong();

            long p2 = power(2, n);
            long p3 = power(3, n);
            long p4 = power(4, n);

            // Total incomparable unordered pairs
            long total = (p4 - 2 * p3 % MOD + p2 + MOD) % MOD;

            total = (total * INV2) % MOD;

            // R1: Disjoint and incomparable pairs
            long r1 = (p3 - 2 * p2 % MOD + 1 + MOD) % MOD;

            r1 = (r1 * INV2) % MOD;

            // R2: Intersecting and incomparable pairs
            long r2 = (total - r1 + MOD) % MOD;

            System.out.println(r1 + " " + r2);
        }

        sc.close();
    }
}
