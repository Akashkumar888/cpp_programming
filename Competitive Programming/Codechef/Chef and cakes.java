
import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef {

    static long gcd(long a, long b) {
        while(b != 0) {
            long r = a % b;
            a = b;
            b = r;
        }
        return a;
    }

    public static void main(String[] args) throws java.lang.Exception {

        Scanner sc = new Scanner(System.in);

        int T = sc.nextInt();

        while(T-- > 0) {

            long N = sc.nextLong();
            long M = sc.nextLong();

            long g = gcd(N, M);
            long ans = N / g;

            if(ans == N) {
                System.out.println("Yes");
            }
            else {
                System.out.println("No " + ans);
            }
        }

        sc.close();
    }
}
