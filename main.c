
#include <stdio.h>

int main() {
    int age,salory;
    printf("enter age:");
    scanf("%d",&age);
    printf("enter salory:");
    scanf("%d",&salory);
    if(age>50){
        if(salory<60){
            salory=salory+10;
            printf("%d",salory);
        }else{
            salory+=5;
            printf("%d",salory);
            }
    }
        
    
else{
    salory+=3;
    printf("%d",salory);
}
    return 0;
}
