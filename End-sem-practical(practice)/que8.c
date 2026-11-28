#include <stdio.h>

int main(){
    float sub1,sub2,sub3,sub4,per;

    printf("Enter marks in four subjects:");
    scanf("%f%f%f%f",&sub1,&sub2,&sub3,&sub4);
    per=((sub1+sub2+sub3+sub4)/400.0)*100.0;
    
    if(per>=85){
        printf("Grade A");   
    }else if(per<85&per>=70){
        printf("Grade B");
    }else if(per<70&per>=55){
        printf("Grade C");
    }else if(per<55){
        printf("Grade C");
    }
    else{printf("Invalid");
    }
    return 0;}


    