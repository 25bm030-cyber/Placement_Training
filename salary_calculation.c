#include<stdio.h>
int main(){
float salary,experience,bonus;
scanf("%f %f",&salary,&experience);
if(experience > 10){
    bonus=salary*0.20;
}else if(experience>5 && experience<=10){
    bonus=salary*0.10;
}else{
    bonus=salary*0.05;
}
float final_salary=salary+bonus;
printf("------ Emploee salary Details ------\n");
printf("Basic salary: %.2f\n",salary);
printf("Bonus amount: %.2f\n",bonus);
printf("Final Salary: %.2f\n",final_salary);
}