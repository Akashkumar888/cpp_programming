
import java.util.*;
import java.io.*;

class Codechef {

    public static void main(String[] args) throws Exception {
        BufferedReader br = new BufferedReader(
            new InputStreamReader(System.in)
        );

        StringTokenizer st = new StringTokenizer(br.readLine());

        int n = Integer.parseInt(st.nextToken());
        int m = Integer.parseInt(st.nextToken());

        String a = br.readLine().trim();

        // Prefix frequency of digits 0 to 9
        int[][] pref = new int[n + 1][10];

        for (int i = 1; i <= n; i++) {
            System.arraycopy(pref[i - 1], 0, pref[i], 0, 10);

            int digit = a.charAt(i - 1) - '0';
            pref[i][digit]++;
        }

        StringBuilder output = new StringBuilder();

        for (int q = 0; q < m; q++) {
            int x = Integer.parseInt(nextToken(br));

            int current = a.charAt(x - 1) - '0';

            long answer = 0;

            for (int d = 0; d <= 9; d++) {
                int count = pref[x - 1][d];

                answer += (long) count * Math.abs(current - d);
            }

            output.append(answer).append('\n');
        }

        System.out.print(output);
    }

    static String nextToken(BufferedReader br) throws Exception {
        while (true) {
            String line = br.readLine();
            if (line == null) return null;

            line = line.trim();

            if (!line.isEmpty()) {
                return new StringTokenizer(line).nextToken();
            }
        }
    }
}
