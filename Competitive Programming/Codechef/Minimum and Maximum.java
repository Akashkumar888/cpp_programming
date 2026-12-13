
import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef {
    public static void main(String[] args) throws java.lang.Exception {
        Scanner sc = new Scanner(System.in);

        int t = sc.nextInt();

        while(t-- > 0) {
            int n = sc.nextInt();
            String k = sc.next();

            // Calculate K % N
            int rem = 0;

            for(int i = 0; i < k.length(); i++) {
                int digit = k.charAt(i) - '0';

                rem = (rem * 10 + digit) % n;
            }

            // Calculate maximum S2
            int ans = Math.min(2 * Math.min(rem, n - rem), n - 1);

            System.out.println(ans);
        }
    }
}
