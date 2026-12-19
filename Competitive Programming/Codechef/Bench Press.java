
import java.util.*;

class Codechef {
    public static void main(String[] args) throws Exception {
        Scanner sc = new Scanner(System.in);

        int t = sc.nextInt();

        while (t-- > 0) {
            int n = sc.nextInt();
            long w = sc.nextLong();
            long wr = sc.nextLong();

            int[] freq = new int[100001];

            for (int i = 0; i < n; i++) {
                int x = sc.nextInt();
                freq[x]++;
            }

            long total = wr;

            for (int x = 1; x <= 100000; x++) {
                total += 2L * x * (freq[x] / 2);
            }

            System.out.println(total >= w ? "YES" : "NO");
        }

        sc.close();
    }
}
