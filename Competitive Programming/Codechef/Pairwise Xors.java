
import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef {
    public static void main(String[] args) throws java.lang.Exception {

        Scanner sc = new Scanner(System.in);

        int t = sc.nextInt();

        while (t-- > 0) {

            int x = sc.nextInt();

            // X must be even
            if (x % 2 != 0) {
                System.out.println(-1);
                continue;
            }

            int y = x / 2;

            // At least two set bits are required
            if (Integer.bitCount(y) < 2) {
                System.out.println(-1);
                continue;
            }

            // Get the lowest set bit
            int a = y & -y;

            // Remaining set bits
            int b = y ^ a;

            int c = 0;

            System.out.println(a + " " + b + " " + c);
        }

        sc.close();
    }
}
