#include<stdio.h>
int main(){
    int a = 10, b=20;
    //1.Arithmetic operator 
    printf("%d\n",a+b);
    printf("%d\n",a-b);
    printf("%d\n",a*b);
    printf("%d\n",a/b);
    printf("%d\n",a%b);
    //2. relational operator
    printf("%d\n",a>b);
    printf("%d\n",a<b);
    printf("%d\n",a==b);
    printf("%d\n",a!=b);
    printf("%d\n",a>=b);
    printf("%d\n",a<=b);
    //3. logical operator
    printf("%d\n",a&&b);
    printf("%d\n",a||b);
    printf("%d\n",!(a&&b));
    printf("%d\n,",-5>3 && 17>8);
    printf("%d\n,",-5>3 || 17>8);
    printf("%d\n,",-5>3 && 78>4);
    //4. assignment operator
    int c =5;
    c=c+10;
    c+=10;
    printf("%d",c);
    //5. unary operator
    int d=22;
    printf("%d %d %d %d %d %d",d++,++d,d,++d,--d,d--); 
 }              