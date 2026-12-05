
#include <stdio.h>

int main()
{

  int n,m,p=0,t;
  
  scanf("%d",&n);//casas de teste 
  
  for (int h=0 ;h<n;h++){
        
        p=0;
        scanf("%d",&m);//numero de alunos 
        int v[m];
        int y[m];
        
        for (int j =0 ; j< m; j++){//vetor de alunos
            scanf("%d",&v[j]);
            y[j]=v[j];
        }
        
        for (int k = 0 ; k< m; k++){//como separar o maior em um vetor?
            
            
            for(int u = k + 1; u < m; u++){
            /*
            
            //um sistema onde ele sempre compara a proxima casa do vetor com todo o vetor:)
            //ex: [1,3,4,2] ele vai  ver o 1 e comparar com todo o vetor e depois vai definir o 4 como maior
            /2 [4,3,1,2] e agora a comparação começa do 3(casa '2')
            
            
            */
            
                if(y[k]<y[u]){
                    t = y[k];
                    y[k] = y[u];
                    y[u] = t;//a troca
                    
                }
            }
        }
        for (int i=0;i<m;i++){//contamos quantos sairam do lugar 
            
            if(v[i]==y[i]){
                p++;
            }
        }
        
        printf("%d\n",p);
  }

    return 0;
}
