
import java.util.*;
import java.io.*;

class Codechef {
    public static void main(String[] args) throws java.lang.Exception {
        Scanner sc = new Scanner(System.in);

        int T = sc.nextInt();

        while (T-- > 0) {
            String s = sc.next();
            int n = s.length();

            int rr = 0, gg = 0;

            for (int i = 0; i < n; i++) {
                char a = s.charAt(i);
                char b = s.charAt((i + 1) % n);

                if (a == b) {
                    if (a == 'R') {
                        rr++;
                    } else {
                        gg++;
                    }
                }
            }

            if (rr == 0 && gg == 0) {
                System.out.println("yes");
            }
            else if (rr == 1 && gg == 1) {
                System.out.println("yes");
            }
            else {
                System.out.println("no");
            }
        }

        sc.close();
    }
}
