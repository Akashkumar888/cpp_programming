
import java.util.*;
import java.io.*;

class Codechef {

    public static void main(String[] args) throws java.lang.Exception {

        BufferedReader br = new BufferedReader(
            new InputStreamReader(System.in)
        );

        int t = Integer.parseInt(br.readLine().trim());

        StringBuilder out = new StringBuilder();

        while (t-- > 0) {

            long k = Long.parseLong(br.readLine().trim());

            long x = k - 1;

            StringBuilder ans = new StringBuilder();

            // Convert K-1 into Base 5
            do {
                long rem = x % 5;

                // Map Base-5 digit to even digit
                ans.append((char)('0' + rem * 2));

                x /= 5;

            } while (x > 0);

            // Reverse because remainders come right to left
            ans.reverse();

            out.append(ans).append('\n');
        }

        System.out.print(out);
    }
}
