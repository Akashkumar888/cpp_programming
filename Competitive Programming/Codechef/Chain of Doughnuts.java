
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
            long n = sc.nextLong();
            int m = sc.nextInt();

            int a[] = new int[m];

            for(int i = 0; i < m; i++)
            {
                a[i] = sc.nextInt();
            }

            Arrays.sort(a);

            long sum = 0;
            int ans = 0;

            for(int i = 1; i <= m; i++)
            {
                sum += a[i - 1];

                long target = m - i - 1;

                if(sum >= target)
                {
                    if(sum == target)
                    {
                        ans = m - i - 1;
                    }
                    else
                    {
                        ans = m - i;
                    }

                    break;
                }
            }

            System.out.println(ans);
        }

        sc.close();
    }
}
