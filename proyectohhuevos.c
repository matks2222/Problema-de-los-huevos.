#include <stdio.h>
#include <limits.h>

int min(int a, int b) {
    return (a < b) ? a : b;
}

int max(int a, int b) {
    return (a > b) ? a : b;
}

int eggDrop(int n, int k) {
    int dp[k + 1][n + 1];
    int res;
    int i, j, x;

    for (i = 1; i <= k; i++) {
        dp[i][1] = 1;
        dp[i][0] = 0;
    }

    for (j = 1; j <= n; j++) {
        dp[1][j] = j;
    }

    for (i = 2; i <= k; i++) {
        for (j = 2; j <= n; j++) {
            dp[i][j] = INT_MAX;
            for (x = 1; x <= j; x++) {
                res = 1 + max(dp[i-1][x-1], dp[i][j-x]);
                if (res < dp[i][j]) {
                    dp[i][j] = res;
                }
            }
        }
    }

    return dp[k][n];
}

int main() {
    int n, k;
    printf("Introduce el número de pisos: ");
    scanf("%d", &n);
    printf("Introduce el número de huevos: ");
    scanf("%d", &k);

    printf("Número mínimo de lanzamientos en el peor de los casos con %d pisos y %d huevos es: %d\n", n, k, eggDrop(n, k));

    return 0;
}
//Poner como se llego al resultado, poner el procedimiento cuando se de el resultado, que fue lo que tuvo que pasar para llegar a ese resultado.