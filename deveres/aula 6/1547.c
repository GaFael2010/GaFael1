
#include <stdio.h>

int main() {

    int x, h, m, aux;

    scanf("%d", &x); // camisetas

    for(int i = 0; i < x; i++) {

        scanf("%d%d", &h, &m); // alunos e numero secreto

        int u[h];
        int c = 0;

        for(int j = 0; j < h; j++) {

            scanf("%d", &aux);

            aux -= m; // distancia do numero escolhido

            if(aux < 0) {
                aux = -aux;
            }

            u[j] = aux;
        }

        for(int j = 0; j < h; j++) {

            if(u[c] > u[j]) {
                c = j;
            }
        }

        printf("%d\n", c + 1);
    }

    return 0;
}
