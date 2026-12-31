
import java.util.*;
import java.io.*;

class Codechef {

    static final long LIMIT = 2000000L;

    public static void main(String[] args) throws Exception {

        FastScanner fs = new FastScanner(System.in);

        int t = fs.nextInt();

        while(t-- > 0) {

            int k = fs.nextInt();

            long s = 1;
            boolean ok = true;

            for(int i = 0; i < k; i++) {

                long a = fs.nextLong();

                if(!ok) continue;

                // No stem available
                if(s == 0 || a > s) {
                    ok = false;
                    continue;
                }

                // Last level: all stems must become leaves
                if(i == k - 1) {
                    if(a != s) {
                        ok = false;
                    }
                    continue;
                }

                // At least one stem must branch
                if(a == s) {
                    ok = false;
                    continue;
                }

                // Calculate next level stems
                s = 2 * (s - a);

                // Cap large values
                if(s > LIMIT) {
                    s = LIMIT + 1;
                }
            }

            System.out.println(ok ? "Yes" : "No");
        }
    }

    static class FastScanner {

        BufferedReader br;
        StringTokenizer st;

        FastScanner(InputStream in) {
            br = new BufferedReader(
                new InputStreamReader(in)
            );
        }

        String next() throws IOException {
            while(st == null || !st.hasMoreTokens()) {
                st = new StringTokenizer(br.readLine());
            }
            return st.nextToken();
        }

        int nextInt() throws IOException {
            return Integer.parseInt(next());
        }

        long nextLong() throws IOException {
            return Long.parseLong(next());
        }
    }
}
