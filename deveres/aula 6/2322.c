
#include <stdio.h>

int main()
{
    int a, o , p=1,f=0;
    
    scanf("%d",&a);//numeros de peças
    
    int t[a];
    
    for(int i= 0; i<a-1;i++){
        scanf("%d", &t[i]);//peças
    }
    
    for(int i = 0; i<a-1;i++){//pegador de peças
    
        if( f==1){//define quando a peça ta faltando
            break;
        }
    
        for(int j = 0; j < a-1;j++){
            
            if(p==t[j]){//faz a comtagem de 1 a N
                p++;
                f=0;
                break;
            }else{//caso não á o numero na contagem 
                f=1;
            }
            
        }
    }
        printf("%d",p);
    

    return 0;
}

#include <stdio.h>

