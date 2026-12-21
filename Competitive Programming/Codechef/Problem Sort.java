
import java.util.*;
import java.io.*;

class Codechef {

    static class Problem {
        int id, diff;

        Problem(int id, int diff) {
            this.id = id;
            this.diff = diff;
        }
    }

    static class FastScanner {
        BufferedReader br;
        StringTokenizer st;

        FastScanner() {
            br = new BufferedReader(new InputStreamReader(System.in));
        }

        int nextInt() throws IOException {
            while(st == null || !st.hasMoreTokens()) {
                st = new StringTokenizer(br.readLine());
            }
            return Integer.parseInt(st.nextToken());
        }
    }

    public static void main(String[] args) throws Exception {

        FastScanner fs = new FastScanner();

        int p = fs.nextInt();
        int s = fs.nextInt();

        Problem[] arr = new Problem[p];

        for(int i = 0; i < p; i++) {

            int[] sc = new int[s];
            int[] ns = new int[s];

            for(int j = 0; j < s; j++) {
                sc[j] = fs.nextInt();
            }

            for(int j = 0; j < s; j++) {
                ns[j] = fs.nextInt();
            }

            Integer[] idx = new Integer[s];

            for(int j = 0; j < s; j++) {
                idx[j] = j;
            }

            // Sort indices according to increasing score.
            Arrays.sort(idx, (a, b) ->
                Integer.compare(sc[a], sc[b])
            );

            int count = 0;

            // Calculate difficulty.
            for(int j = 0; j < s - 1; j++) {

                if(ns[idx[j]] > ns[idx[j + 1]]) {
                    count++;
                }
            }

            arr[i] = new Problem(i + 1, count);
        }

        // Increasing difficulty:
        // First diff increasing, then id increasing.
        Arrays.sort(arr, (a, b) -> {

            if(a.diff != b.diff) {
                return Integer.compare(a.diff, b.diff);
            }

            return Integer.compare(a.id, b.id);
        });

        StringBuilder out = new StringBuilder();

        for(Problem x : arr) {
            out.append(x.id).append('\n');
        }

        System.out.print(out);
    }
}
