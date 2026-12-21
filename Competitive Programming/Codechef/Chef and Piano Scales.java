
import java.util.*;
import java.io.*;

class Codechef {
    public static void main(String[] args) throws java.lang.Exception {

        Scanner sc = new Scanner(System.in);

        int t = sc.nextInt();

        while(t-- > 0) {

            String s = sc.next();

            int n = sc.nextInt();

            long d = 0;

            // Calculate total movement
            for(int i = 0; i < s.length(); i++) {
                if(s.charAt(i) == 'T') {
                    d += 2;
                }
                else {
                    d += 1;
                }
            }

            // Total number of keys
            long l = 12L * n;

            // Maximum repetitions
            long q = (l - 1) / d;

            // Calculate answer
            long ans = q * l - (d * q * (q + 1)) / 2;

            System.out.println(ans);
        }

        sc.close();
    }
}
