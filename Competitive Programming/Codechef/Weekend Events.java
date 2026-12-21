
import java.util.*;
import java.io.*;

class Codechef {

    static class Event {
        int s, e, c;

        Event(int s, int e, int c) {
            this.s = s;
            this.e = e;
            this.c = c;
        }
    }

    public static void main(String[] args) throws Exception {
        Scanner sc = new Scanner(System.in);

        int t = sc.nextInt();

        while (t-- > 0) {
            int n = sc.nextInt();

            Event[] a = new Event[n];

            for (int i = 0; i < n; i++) {
                int s = sc.nextInt();
                int e = sc.nextInt();
                int c = sc.nextInt();

                a[i] = new Event(s, e, c);
            }

            // Sort events by ending time
            Arrays.sort(a, (x, y) -> x.e - y.e);

            long[] dp = new long[n + 1];

            for (int i = 1; i <= n; i++) {

                int s = a[i - 1].s;
                int c = a[i - 1].c;

                // Find last compatible event
                int l = 0, r = i - 2;
                int pos = -1;

                while (l <= r) {
                    int mid = l + (r - l) / 2;

                    if (a[mid].e <= s) {
                        pos = mid;
                        l = mid + 1;
                    } else {
                        r = mid - 1;
                    }
                }

                // Exclude current event
                long notTake = dp[i - 1];

                // Include current event
                long take = c + dp[pos + 1];

                dp[i] = Math.max(take, notTake);
            }

            System.out.println(dp[n]);
        }

        sc.close();
    }
}
