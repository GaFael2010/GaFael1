#include <stdio.h>

int main()
{
   int n,m,p=0;
   int v[6],f[6];
   
   
   for(int i=0; i<6;i++){//numeros esxolhidos
      scanf("%d", &v[i]); 
   }
   for(int i=0; i<6;i++){//numeros sorteados 
        scanf("%d", &f[i]);
   }
   
   for(int i=0; i<6;i++){//comparação dos resutado com os escolhidos
    for(int j=0; j<6;j++){
       
       if(v[i]==f[j]){//acerto
           p++;
       }
   }   
   }
   
   if(p==3){//quantidade de acertos
       printf("terno\n");
   }else if(p==4){
       printf("quadra\n");
   }else if(p==5){
       printf("quina\n");
   }else if(p==6){
       printf("sena\n");
   }else{
        printf("azar\n");
   }
   

    return 0;
}
