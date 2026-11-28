#include <stdio.h>

int main()
{
   int n, m=0, x, p=1,o=0;
   
   scanf("%d", &n);
   
   for(int i=0; i<n;i++){
      scanf("%d", &x); //numerno atual
      
      if(i==0 || m!=x){//a sequencia quebrol
          m=x;//utimo numero
          
          p=1;//zera a contagem de consectivos 
          
      }else{//sequencia continua
      
          p++;//conta so consecultivos
          
          if(p>o){
            o=p;//a maior equencia
          }
          
          
      }
   }
   printf("%d\n",o);

    return 0;
}
