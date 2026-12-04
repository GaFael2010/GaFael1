
#include <stdio.h>

int main()
{
    int r, j, p, k = 0, v;

    scanf("%d%d", &j, &r); // jogadores e rodadas

    int x[501] = {0}; // pontuação de cada jogador

    for(int i = 0; i < r; i++){ // rodadas

        for(int n = 0; n < j; n++){ // jogadores

            scanf("%d", &p);

            x[n] += p; // somo os pontos de cada jogador
        }
    }

    for(int i = 0; i < j; i++){

        if(k <= x[i]){ // comparo as pontuações

            v = i;
            k = x[i];
        }
    }

    printf("%d\n", v + 1);

    return 0;
}
