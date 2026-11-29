#include <stdio.h>

int main()
{
    int a, o, p, x, f = 0;

    scanf("%d%d", &a, &o); // sapo - canos

    scanf("%d", &p); // altura do primeiro cano, para não criar um caso no IF q estava atrapalhando por algum motivo

    for (int i = 1; i < o; i++) {

        scanf("%d", &x); // altura dos canos

        if (x > p + a || x < p - a) {
            f = 1; // essa opção permite fazer casos, assim grandes problemas viram comparações simples
        }

        p = x; // atualiza o cano anterior
    }

    printf("%s\n", f ? "GAME OVER" : "YOU WIN"); // responde conforme a primeira se f for 1 e a segunda se f for 0

    return 0;
}
