
import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef {
    public static void main(String[] args) throws java.lang.Exception {

        Scanner sc = new Scanner(System.in);

        int t = sc.nextInt();

        while(t-- > 0) {

            long n = sc.nextLong();
            long p = sc.nextLong();
            long k = sc.nextLong();

            long r = p % k;

            long ans = (n / k) * r
                     + Math.min(n % k, r)
                     + (p / k) + 1;

            System.out.println(ans);
        }
    }
}
