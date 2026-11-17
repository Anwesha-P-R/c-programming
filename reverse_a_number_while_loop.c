#include <stdio.h>
int main(){
     int n , digi , reverse ;
     reverse = 0 ;
     printf("Enter a number :") ;
     scanf("%d" , &n) ;
     while( n>0){
        digi = n % 10 ;
        n = n / 10 ;
        reverse = reverse * 10 + digi ;
     }
    printf("%d" , reverse) ;
}
