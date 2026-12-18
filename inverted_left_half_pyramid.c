#include<stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int m=n+1,o=1;
    for(int i=1;i<=n;i++){
        
        for(int p=1;p<=-i+1;p++){
            printf("* ");
        }
    
    m++;
    o++;
    printf("\n");
    }
}

