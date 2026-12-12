
import java.util.*;
import java.io.*;

class Codechef {
    public static void main(String[] args) throws Exception {

        BufferedReader br = new BufferedReader(
            new InputStreamReader(System.in)
        );

        StringBuilder sb = new StringBuilder();

        String s;

        while ((s = br.readLine()) != null) {

            s = s.trim();

            if (s.isEmpty()) continue;

            int teamA = 0;
            int teamB = 0;

            boolean decided = false;

            for (int i = 0; i < 20; i++) {

                // Team A shoots at even indices
                if (i % 2 == 0) {
                    if (s.charAt(i) == '1') {
                        teamA++;
                    }
                }
                // Team B shoots at odd indices
                else {
                    if (s.charAt(i) == '1') {
                        teamB++;
                    }
                }

                // First 10 kicks: normal penalty shoot-out
                if (i < 10) {

                    int remainingA = 5 - (i + 2) / 2;
                    int remainingB = 5 - (i + 1) / 2;

                    if (teamA > teamB + remainingB) {
                        sb.append("TEAM-A ").append(i + 1).append('\n');
                        decided = true;
                        break;
                    }

                    if (teamB > teamA + remainingA) {
                        sb.append("TEAM-B ").append(i + 1).append('\n');
                        decided = true;
                        break;
                    }
                }

                // Sudden death: check after both teams shoot
                else if (i % 2 == 1 && teamA != teamB) {

                    if (teamA > teamB) {
                        sb.append("TEAM-A ").append(i + 1).append('\n');
                    } else {
                        sb.append("TEAM-B ").append(i + 1).append('\n');
                    }

                    decided = true;
                    break;
                }
            }

            if (!decided) {
                sb.append("TIE\n");
            }
        }

        System.out.print(sb);
    }
}
