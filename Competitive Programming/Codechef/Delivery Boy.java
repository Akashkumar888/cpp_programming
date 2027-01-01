
import java.util.*;
import java.io.*;

class Codechef {

    public static void main(String[] args) throws Exception {

        FastScanner fs = new FastScanner(System.in);

        int n = fs.nextInt();

        long[][] dist = new long[n][n];

        // Input matrix
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < n; j++) {
                dist[i][j] = fs.nextLong();
            }
        }

        // Floyd Warshall
        for(int k = 0; k < n; k++) {

            for(int i = 0; i < n; i++) {

                for(int j = 0; j < n; j++) {

                    dist[i][j] = Math.min(
                        dist[i][j],
                        dist[i][k] + dist[k][j]
                    );
                }
            }
        }

        int m = fs.nextInt();

        StringBuilder sb = new StringBuilder();

        while(m-- > 0) {

            int s = fs.nextInt();
            int g = fs.nextInt();
            int d = fs.nextInt();

            // Actual delivery time
            long time = dist[s][g] + dist[g][d];

            // Direct delivery time
            long direct = dist[s][d];

            // Time saved
            long saved = time - direct;

            sb.append(time).append(" ")
              .append(saved).append("\n");
        }

        System.out.print(sb);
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
