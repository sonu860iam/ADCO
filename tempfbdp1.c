#include<stdio.h>

int main () {
    int table[100][100];
    int LCS(char *X, char *Y, int m, int n) {
        for (int i = 0; i <= m; i++) {
            for (int j = 0; j <= n; j++) {
                if (i == 0 || j == 0)
                    table[i][j] = 0;
                else if (X[i - 1] == Y[j - 1])
                    table[i][j] = table[i - 1][j - 1] + 1;
                else
                    table[i][j] = (table[i - 1][j] > table[i][j - 1]) ? table[i - 1][j] : table[i][j - 1];
            }
        }
        return table[m][n];
    }
    char X[] = "AGGTAB";
    char Y[] = "GXTXAYB";
    int m = sizeof(X) - 1;
    int n = sizeof(Y) - 1;
    printf("Length of LCS is %d\n", LCS(X, Y, m, n));
    return 0;
}