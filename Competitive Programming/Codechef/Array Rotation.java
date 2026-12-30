
import java.io.*;

class Codechef
{
    static class FastReader
    {
        private final InputStream in = System.in;
        private final byte[] buffer = new byte[1 << 16];
        private int ptr = 0, len = 0;

        int read() throws IOException
        {
            if(ptr >= len)
            {
                len = in.read(buffer);
                ptr = 0;

                if(len <= 0) return -1;
            }

            return buffer[ptr++];
        }

        long nextLong() throws IOException
        {
            int c;

            do
            {
                c = read();
            }
            while(c <= 32 && c != -1);

            long sign = 1;

            if(c == '-')
            {
                sign = -1;
                c = read();
            }

            long num = 0;

            while(c > 32 && c != -1)
            {
                num = num * 10 + c - '0';
                c = read();
            }

            return num * sign;
        }
    }

    public static void main(String[] args) throws Exception
    {
        FastReader sc = new FastReader();

        int n = (int)sc.nextLong();

        long mod = 1000000007L;
        long sum = 0;

        for(int i = 0; i < n; i++)
        {
            long x = sc.nextLong();

            sum = (sum + x % mod + mod) % mod;
        }

        int q = (int)sc.nextLong();

        StringBuilder sb = new StringBuilder();

        for(int i = 0; i < q; i++)
        {
            sc.nextLong(); // x is not needed

            sum = (sum * 2) % mod;

            sb.append(sum).append('\n');
        }

        System.out.print(sb);
    }
}
