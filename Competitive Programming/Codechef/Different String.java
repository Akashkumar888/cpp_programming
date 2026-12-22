
import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef {
    public static void main(String[] args) throws java.lang.Exception {
        Scanner sc = new Scanner(System.in);

        int t = sc.nextInt();

        while (t-- > 0) {
            int n = sc.nextInt();

            String[] s = new String[n];

            for (int i = 0; i < n; i++) {
                s[i] = sc.next();
            }

            StringBuilder ans = new StringBuilder();

            for (int i = 0; i < n; i++) {
                if (s[i].charAt(i) == '0') {
                    ans.append('1');
                } else {
                    ans.append('0');
                }
            }

            System.out.println(ans);
        }

        sc.close();
    }
}
