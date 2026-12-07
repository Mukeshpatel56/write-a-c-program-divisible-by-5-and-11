

# include <stdio.h>
int main(){
    int n;
    printf("enter a number :-");
    scanf("%d",&n);
    if(n % 5 == 0 && n % 11 == 0)
    {
        printf("divisible number");
    }
    else{
        printf("not divisible number");
    }
    return 0;
}