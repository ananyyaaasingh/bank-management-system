#include <stdio.h>
struct Account{
    int accountNumber;
    char name[20];
    float accountBalance;
};
int main(){
    int n;
    float deposit=0;
    float withdrawal=0;
    printf("enter the number of client's\n");
    scanf("%d",&n);
    struct Account bank[n];
    for(int i=0;i<n;i++){
    printf("enter the details of %d client\n",i+1);
    printf("\nenter the account number\n");
    scanf("%d",&bank[i].accountNumber);
    printf("\nenter the account name\n");
    scanf("%s",bank[i].name);
    printf("\nenter the initial account balance\n");
    scanf("%f",&bank[i].accountBalance);
    printf("Enter deposit amount: ");
    scanf("%f", &deposit);
    bank[i].accountBalance=bank[i].accountBalance+deposit;
    printf("Enter withdrawal amount: ");
    scanf("%f", &withdrawal);
    if(withdrawal<=bank[i].accountBalance){
    bank[i].accountBalance=bank[i].accountBalance-withdrawal;
    }
    else{
        printf("Insufficient balance\n");
    }
    }

    for(int i=0;i<n;i++){
    printf("\n----BANK DETAILS----\n");
    printf("\nthe account number is %d\n",bank[i].accountNumber);
    printf("\nthe account name is %s\n",bank[i].name); 
    printf("\nthe final account balance is %.2f\n",bank[i].accountBalance);
    }
    return 0;
}