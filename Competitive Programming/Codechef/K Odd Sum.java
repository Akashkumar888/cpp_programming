
import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef
{
    public static void main (String[] args) throws java.lang.Exception
    {
        Scanner sc = new Scanner(System.in);

        int t = sc.nextInt();

        StringBuilder sb = new StringBuilder();

        while(t-- > 0)
        {
            int n = sc.nextInt();
            int k = sc.nextInt();

            int odd = (n + 1) / 2;
            int even = n / 2;

            int r = k + 1;

            int oddRuns = (r + 1) / 2;
            int evenRuns = r / 2;

            boolean startOdd = true;

            if(oddRuns > odd || evenRuns > even)
            {
                startOdd = false;
            }

            int oi = 1;
            int ei = 2;

            boolean firstOdd = true;
            boolean firstEven = true;

            for(int i = 0; i < r; i++)
            {
                boolean isOdd = startOdd ? (i % 2 == 0) : (i % 2 != 0);

                int cnt = 1;

                if(isOdd && firstOdd)
                {
                    cnt = odd - oddRuns + 1;
                    firstOdd = false;
                }
                else if(!isOdd && firstEven)
                {
                    cnt = even - evenRuns + 1;
                    firstEven = false;
                }

                for(int j = 0; j < cnt; j++)
                {
                    if(isOdd)
                    {
                        sb.append(oi).append(" ");
                        oi += 2;
                    }
                    else
                    {
                        sb.append(ei).append(" ");
                        ei += 2;
                    }
                }
            }

            sb.append("\n");
        }

        System.out.print(sb);
    }
}
