#include <stdio.h>
int main() {
        int i,n,prime=0;
        printf("Enter the number :");
        scanf("%d",&n);
        if(n==0 || n==1){
            prime=1;
        printf("%d is a prime number\n",n);}
            
        else{
        for(i=2;i<n;i++){
            if(n%i==0 && n!=2){
                prime=1;
                break;
            }
        }
        if(prime){
        printf("%d is not a prime number\n",n);
        }
        else{
            printf("%d is a prime number\n",n);
        }
    }

    return 0;
}       