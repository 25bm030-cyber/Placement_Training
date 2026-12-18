#include<stdio.h>
#include<string.h>
int main(){
    //str decl
    char myname[20]="lizaf";
    char name1[]="ahmed";
    char name2[]={'f','a','z','i','l','\0'};
    printf("%s\n",myname);
    //use input
    char name3[20];
    scanf("%s",&name3);
    printf("%s\n",name3);
    getchar();
    char greet[30];
    fgets(greet,sizeof(greet),stdin);
    printf("%s",greet);

    //string functions
    char flight_no[30]="airbus A380";
    printf("%d\n",strlen(flight_no));

    char a[20]="Node.js";
    char b[20];
    strcpy(b,a);
    printf("%s\n",b);

    char c[20]="Hello ";
    char d[]="World";
    strcat(c,d);
    printf("%s\n",c);

    char name_1[20]="lizaf";
    char name_2[20]="lizaf";
    printf("%d\n",strcmp(name_1,name_2));

    char name[20]="lizaf";
    strrev(name);
    printf("%s\n",name);

    //ASCII
    char ch;
    scanf("%c",&ch);
    printf("%d\n",ch);

    int cha;
    scanf("%d",&ch);
    printf("%c\n",ch);
    
    char chac='A';
    chac=chac+32;
    printf("%c",chac);
}