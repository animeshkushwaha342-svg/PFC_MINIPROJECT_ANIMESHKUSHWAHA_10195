#include <stdio.h>
int main(){
    //Animesh kushwaha_10195
    int n,i,isPrime=1;
    printf("Enter a number:");
    scanf("%d",&n);
    if (n>0)
        printf("Number is Positive\n");
    if (n<0)
        printf("Number is Negative\n");
    if (n == 0)
        printf("Number is Zero\n");
    if (n!=0){
        if (n%2 == 0)
            printf("Number is Even\n");
        else
            printf("Number is Odd\n");
    }
    if (n<=1){
        printf("Number is Not Prime\n");
    }
    else{
        for (i=2;i<=n-1; i++) {
            if (n%i == 0) {
                isPrime=0;
                break;
            }
        }
        if (isPrime)
            printf("Number is Prime\n");
        else
            printf("Number is Not Prime\n");
    }
    return 0;
}
//output
//Enter a number:31
//Number is Positive
//Number is Odd
//Number is Prime
//PS C:\Users\anime\OneDrive\Desktop\PFC PRACTICAL\mini project> 