
import java.util.*;
import java.io.*;

class Codechef {

    static int operations(long x, long target) {
        int count = 0;

        while (x > target) {
            x /= 2;
            count++;
        }

        return count;
    }

    static long solve(long maxR, long maxG,
                      long maxB, int M) {

        long low = 0;
        long high = Math.max(maxR,
                     Math.max(maxG, maxB));

        long ans = high;

        while (low <= high) {

            long mid = low + (high - low) / 2;

            int r = operations(maxR, mid);
            int g = operations(maxG, mid);
            int b = operations(maxB, mid);

            int total = r + g + b;

            if (total <= M) {
                ans = mid;
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }

        return ans;
    }

    public static void main(String[] args)
            throws java.lang.Exception {

        Scanner sc = new Scanner(System.in);

        int T = sc.nextInt();

        while (T-- > 0) {

            int R = sc.nextInt();
            int G = sc.nextInt();
            int B = sc.nextInt();
            int M = sc.nextInt();

            long maxR = 0;
            long maxG = 0;
            long maxB = 0;

            for (int i = 0; i < R; i++) {
                maxR = Math.max(maxR, sc.nextLong());
            }

            for (int i = 0; i < G; i++) {
                maxG = Math.max(maxG, sc.nextLong());
            }

            for (int i = 0; i < B; i++) {
                maxB = Math.max(maxB, sc.nextLong());
            }

            System.out.println(solve(maxR, maxG, maxB, M));
        }

        sc.close();
    }
}
