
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
            int m = sc.nextInt();
            int q = sc.nextInt();

            int[] row = new int[n];
            int[] col = new int[m];

            for(int i = 0; i < q; i++)
            {
                int x = sc.nextInt();
                int y = sc.nextInt();

                row[x - 1]++;
                col[y - 1]++;
            }

            long oddR = 0;
            long oddC = 0;

            for(int i = 0; i < n; i++)
            {
                if(row[i] % 2 == 1)
                    oddR++;
            }

            for(int i = 0; i < m; i++)
            {
                if(col[i] % 2 == 1)
                    oddC++;
            }

            long evenR = n - oddR;
            long evenC = m - oddC;

            long ans = oddR * evenC + evenR * oddC;

            System.out.println(ans);
        }

        sc.close();
    }
}
