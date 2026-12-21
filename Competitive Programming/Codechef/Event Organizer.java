
import java.util.*;
import java.lang.*;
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

    static int find(int[] end, int i, int start) {
        int low = 0, high = i - 1;
        int ans = -1;

        // Find last event whose ending time <= current starting time
        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (end[mid] <= start) {
                ans = mid;
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }

        return ans;
    }

    public static void main(String[] args) throws java.lang.Exception {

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

            // Sort events according to ending time
            Arrays.sort(a, (x, y) -> x.e - y.e);

            int[] end = new int[n];

            for (int i = 0; i < n; i++) {
                end[i] = a[i].e;
            }

            long[] dp = new long[n];

            for (int i = 0; i < n; i++) {

                // Option 1: Skip current event
                long skip = (i == 0) ? 0 : dp[i - 1];

                // Option 2: Take current event
                int j = find(end, i, a[i].s);

                long take = a[i].c;

                if (j != -1) {
                    take += dp[j];
                }

                dp[i] = Math.max(take, skip);
            }

            System.out.println(dp[n - 1]);
        }

        sc.close();
    }
}
