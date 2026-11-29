
#include <stdio.h>

int main()
{
    long long int a, o, p, n = 0, aux;

    scanf("%lld%lld", &a, &o);

    for (int i = 0; i < o; i++) {//estrelas
        scanf("%lld", &p);

        aux = a * p;

        if (aux >= 40000000) {
            n++;
        }// fluxo X abertura >= a percepiçãp?
    }

    printf("%lld\n", n);//DROGA DE LLD

    return 0;
}

#include <stdio.h>

