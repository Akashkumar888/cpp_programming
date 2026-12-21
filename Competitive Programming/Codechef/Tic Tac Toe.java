
import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef {

    static boolean win(char[][] a, char ch) {

        // Check rows
        for (int i = 0; i < 3; i++) {
            if (a[i][0] == ch && a[i][1] == ch && a[i][2] == ch)
                return true;
        }

        // Check columns
        for (int j = 0; j < 3; j++) {
            if (a[0][j] == ch && a[1][j] == ch && a[2][j] == ch)
                return true;
        }

        // Check diagonals
        if (a[0][0] == ch && a[1][1] == ch && a[2][2] == ch)
            return true;

        if (a[0][2] == ch && a[1][1] == ch && a[2][0] == ch)
            return true;

        return false;
    }

    static boolean validLastMove(char[][] a, char ch) {

        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {

                if (a[i][j] == ch) {

                    // Assume this was the last move
                    a[i][j] = '_';

                    boolean stillWinning = win(a, 'X') || win(a, 'O');

                    // Restore board
                    a[i][j] = ch;

                    if (!stillWinning)
                        return true;
                }
            }
        }

        return false;
    }

    static int solve(char[][] a) {

        int x = 0, o = 0, empty = 0;

        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {

                if (a[i][j] == 'X') x++;
                else if (a[i][j] == 'O') o++;
                else empty++;
            }
        }

        // Check move counts
        if (!(x == o || x == o + 1))
            return 3;

        boolean xWin = win(a, 'X');
        boolean oWin = win(a, 'O');

        // Both players cannot win
        if (xWin && oWin)
            return 3;

        // X is winner
        if (xWin) {
            if (x != o + 1)
                return 3;

            return validLastMove(a, 'X') ? 1 : 3;
        }

        // O is winner
        if (oWin) {
            if (x != o)
                return 3;

            return validLastMove(a, 'O') ? 1 : 3;
        }

        // No winner and board is full = Draw
        if (empty == 0)
            return 1;

        // Game can continue
        return 2;
    }

    public static void main(String[] args) throws java.lang.Exception {

        Scanner sc = new Scanner(System.in);

        int t = sc.nextInt();

        while (t-- > 0) {

            char[][] a = new char[3][3];

            for (int i = 0; i < 3; i++) {
                a[i] = sc.next().toCharArray();
            }

            System.out.println(solve(a));
        }

        sc.close();
    }
}
