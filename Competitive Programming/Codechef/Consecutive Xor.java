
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

            int xor = 0;

            for(int i = 0; i < n; i++)
            {
                int x = sc.nextInt();
                xor ^= x;
            }

            if(n % 2 == 1 || xor == 0)
                System.out.println("YES");
            else
                System.out.println("NO");
        }
    }
}
