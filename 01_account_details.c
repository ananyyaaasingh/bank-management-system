#include <stdio.h>
struct Account{
    int accountNumber;
    char name[20];
    float accountBalance;
};
int main(){
    struct Account bank;
    printf("\nenter the account number\n");
    scanf("%d",&bank.accountNumber);
    printf("\nenter the account name\n");
    scanf("%s",bank.name);
    printf("\nenter the initial account balance\n");
    scanf("%f",&bank.accountBalance);

    printf("\n----BANK DETAILS----\n");
    printf("\nthe account number is %d\n",bank.accountNumber);
    printf("\nthe account name is %s\n",bank.name); 
    printf("\nthe account balance is %f\n",bank.accountBalance);
    return 0;
}