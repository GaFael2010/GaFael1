

gotaria de PODER COLOCAR IMAGENS AQUI, q questão satanica mn 
apesar q nas atividades tem uma com a logica muito parecida, so que envez do vetor é so o scanf


#include <stdio.h>

int main()
{
    int n, m, x = 0;
    int p = 0, s = 0, t = 0;
    int aux;

    scanf("%d%d", &n, &m);

    int v[n]; // Tempo total de cada carro

    // tempos , soma todas as voltas
    for(int i = 0; i < n; i++){
//carro
        v[i] = 0;

        for(int j = 0; j < m; j++){
            scanf("%d", &x);//volta 
            v[i] += x;//vai somando ate v=v, abreveviado
        }
    }

    // Inicializa os três menores tempos( tem que ser um numero assim para ter o q compara com a primera volta, fonte GPT, mas a ideai é q esse numero seja o maior posivel)
    int primeiro = 2147483647;
    int segundo = 2147483647;
    int terceiro = 2147483647;

    // Analisa cada carro
    for(int i = 0; i < n; i++){

        // Primeiro lugar
        if(v[i] < primeiro){

            // usa o comparativo da posição de cima com a de baixo
            terceiro = segundo;
            t = s;

            segundo = primeiro;
            s = p;

            //primeiro lugar
            primeiro = v[i];
            p = i + 1;
        }

        // Segundo lugar
        else if(v[i] < segundo){

            // segundo para terceiro
            terceiro = segundo;
            t = s;

            // segundo lugar
            segundo = v[i];
            s = i + 1;
        }

        // Terceiro lugar
        else if(v[i] < terceiro){

            terceiro = v[i];
            t = i + 1;
        }
    }

    // Imprime os números dos carros
    printf("%d\n%d\n%d\n", p, s, t);

    return 0;
}


    return 0;
}
