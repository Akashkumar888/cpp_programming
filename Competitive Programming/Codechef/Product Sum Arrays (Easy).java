
import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef
{
    static int cnt;

    static void dfs(long n, long st)
    {
        if(cnt == 2) return;

        // Try every possible factor
        for(long i = st; i * i <= n; i++)
        {
            if(n % i == 0)
            {
                // [i, n/i] is one valid factorization
                cnt++;

                if(cnt == 2) return;

                // Try splitting n/i further
                dfs(n / i, i);

                if(cnt == 2) return;
            }
        }
    }

    public static void main (String[] args) throws java.lang.Exception
    {
        Scanner sc = new Scanner(System.in);

        int t = sc.nextInt();

        while(t-- > 0)
        {
            long n = sc.nextLong();

            cnt = 0;

            dfs(n, 2);

            System.out.println(cnt + 1);
        }

        sc.close();
    }
}
