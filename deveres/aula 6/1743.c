
#include <stdio.h>

int main()
{
  int x[5],y[5] , e=0;//os vetores ja tem tamanho definidos 
  
  for(int i = 0; i<5; i++){//primeira linha
      scanf("%d", &x[i]);
  }
  for(int i = 0; i<5; i++){//segunda linha
      scanf("%d", &y[i]);
  }
  
  for(int i = 0; i<5; i++){//comparo a posiçao I em X e Y
      
        if(x[i]==y[i]){
            e=1;//siguinifica q ja não came por isso um break
            break;
        }
  }
    
    printf("%c\n", e ? 'N' : 'Y');// se for 0 Y se for 1 N

    return 0;
}
