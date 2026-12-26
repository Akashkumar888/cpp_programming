
import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef
{
    public static void main (String[] args) throws java.lang.Exception
    {
        Scanner sc = new Scanner(System.in);

        int t = sc.nextInt();

        while(t-- > 0)
        {
            int n = sc.nextInt();

            long[] a = new long[n];

            for(int i = 0; i < n; i++)
                a[i] = sc.nextLong();

            int m = sc.nextInt();

            long sum = 0;

            for(int i = 0; i < m; i++)
            {
                long x = sc.nextLong();

                if(x > 0)
                    sum += x;
            }

            // Kadane's Algorithm
            long cur = 0;
            long ans = 0;

            for(int i = 0; i < n; i++)
            {
                cur = Math.max(0, cur + a[i]);

                ans = Math.max(ans, cur);
            }

            System.out.println(ans + sum);
        }

        sc.close();
    }
}
