
import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef {
    public static void main(String[] args) throws java.lang.Exception {

        Scanner sc = new Scanner(System.in);

        int t = sc.nextInt();

        while(t-- > 0) {

            int n = sc.nextInt();
            int k = sc.nextInt();

            String s = sc.next();

            int z = 0;

            for(int i = 0; i < n; i++) {
                if(s.charAt(i) == '0') z++;
            }

            int o = n - z;

            // Operation is not possible
            if(z < k || o < k) {
                System.out.println(s);
            }

            // Only complete string can be flipped
            else if(n == 2 * k) {

                StringBuilder rev = new StringBuilder();

                for(int i = 0; i < n; i++) {
                    rev.append(s.charAt(i) == '0' ? '1' : '0');
                }

                String other = rev.toString();

                System.out.println(s.compareTo(other) < 0 ? s : other);
            }

            // All arrangements are reachable
            else {

                StringBuilder ans = new StringBuilder();

                for(int i = 0; i < z; i++) {
                    ans.append('0');
                }

                for(int i = 0; i < o; i++) {
                    ans.append('1');
                }

                System.out.println(ans);
            }
        }

        sc.close();
    }
}
