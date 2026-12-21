
import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef {
    public static void main(String[] args) throws java.lang.Exception {
        Scanner sc = new Scanner(System.in);

        int t = sc.nextInt();

        while(t-- > 0) {
            int n = sc.nextInt();

            long[] a = new long[n];
            long[] pref = new long[n + 1];

            for(int i = 0; i < n; i++) {
                a[i] = sc.nextLong();
                pref[i + 1] = pref[i] + a[i];
            }

            long total = pref[n];
            long ans = 0;

            for(int i = 0; i < n; i++) {

                if(a[i] == 0) {

                    long L = pref[i];
                    long R = total - pref[i + 1];

                    if(L == R) {
                        ans += 2;
                    }
                    else if(L == R + 1 || R == L + 1) {
                        ans++;
                    }
                }
            }

            System.out.println(ans);
        }

        sc.close();
    }
}
