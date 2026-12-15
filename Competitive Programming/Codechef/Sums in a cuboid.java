
import java.util.*;
import java.io.*;

class Codechef {
    public static void main(String[] args) throws Exception {

        Scanner sc = new Scanner(System.in);

        int T = sc.nextInt();

        while (T-- > 0) {

            int X = sc.nextInt();
            int Y = sc.nextInt();
            int Z = sc.nextInt();

            long[][][] B = new long[X][Y][Z];

            // Input prefix sum matrix
            for (int i = 0; i < X; i++) {
                for (int j = 0; j < Y; j++) {
                    for (int k = 0; k < Z; k++) {
                        B[i][j][k] = sc.nextLong();
                    }
                }
            }

            // Reconstruct original matrix A
            for (int i = 0; i < X; i++) {
                for (int j = 0; j < Y; j++) {
                    for (int k = 0; k < Z; k++) {

                        long ans = B[i][j][k];

                        if (i > 0)
                            ans -= B[i-1][j][k];

                        if (j > 0)
                            ans -= B[i][j-1][k];

                        if (k > 0)
                            ans -= B[i][j][k-1];

                        if (i > 0 && j > 0)
                            ans += B[i-1][j-1][k];

                        if (i > 0 && k > 0)
                            ans += B[i-1][j][k-1];

                        if (j > 0 && k > 0)
                            ans += B[i][j-1][k-1];

                        if (i > 0 && j > 0 && k > 0)
                            ans -= B[i-1][j-1][k-1];

                        System.out.print(ans + " ");
                    }

                    System.out.println();
                }
            }
        }

        sc.close();
    }
}
