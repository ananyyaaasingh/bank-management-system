#include <stdio.h>
struct Account{
    int accountNumber;
    char name[20];
    float accountBalance;
};
int n;
struct Account bank[100];
void addAccount();
void displayAccount();
void searchAccount();
void depositeMoney();
void withdrawMoney();
int main(){
    int choice;
    while (1){
        printf("\n=====BANK MANAGEMENT SYSTEM=====\n");
        printf("1. Add Account\n");
        printf("2. Display Account\n");
        printf("3. Search Account\n");
        printf("4. Deposite Money\n");
        printf("5. Withdraw Money\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1:
                addAccount();
                break;

            case 2:
                displayAccount();
                break;

            case 3:
                searchAccount();
                break;

            case 4:
                depositeMoney();
                break;

            case 5:
                withdrawMoney();
                break;

            case 6:
                return 0;

            default:
                printf("Invalid choice.\n");
        }
    }
}
void addAccount(){
    printf("enter the number of client's\n");
    scanf("%d",&n);
    for(int i=0;i<n;i++){
    printf("enter the details of %d client\n",i+1);
    printf("\nenter the account number\n");
    scanf("%d",&bank[i].accountNumber);
    printf("\nenter the account name\n");
    scanf("%s",bank[i].name);
    printf("\nenter the initial account balance\n");
    scanf("%f",&bank[i].accountBalance);
}
}
void displayAccount(){
    for(int i=0;i<n;i++){
    printf("\n----BANK DETAILS----\n");
    printf("\nthe account number is %d\n",bank[i].accountNumber);
    printf("\nthe account name is %s\n",bank[i].name); 
    printf("\nthe final account balance is %.2f\n",bank[i].accountBalance);
    }
}
void searchAccount(){
    int search;
    int found=0;
    printf("enter the account number to search:\n");
    scanf("%d",&search);
    for(int i=0;i<n;i++){
    if(bank[i].accountNumber==search){
    printf("\nACCOUNT FOUND\n");
    printf("\n----BANK DETAILS----\n");
    printf("\nthe account number is %d\n",bank[i].accountNumber);
    printf("\nthe account name is %s\n",bank[i].name); 
    printf("\nthe final account balance is %.2f\n",bank[i].accountBalance);
    found=1;
    break;
    }
}
    if(found==0){
        printf("bank account not found\n");
    
    }
}
void depositeMoney(){
    float deposite;
    int search;
    int found=0;
    printf("enter the account number to search:\n");
    scanf("%d",&search);
    for(int i=0;i<n;i++){
    if(bank[i].accountNumber==search){
    found=1;
    printf("Enter deposite amount: ");
    scanf("%f", &deposite);
    bank[i].accountBalance=bank[i].accountBalance+deposite;
    printf("Amount deposited successfully.\n"); 
    printf("New balance: %.2f\n", bank[i].accountBalance);
    break;
    }
}
    if(found==0){
        printf("bank account not found\n");
    
    }

}
void withdrawMoney(){
    float withdraw;
    int search;
    int found=0;
    printf("enter the account number to search:\n");
    scanf("%d",&search);
    for(int i=0;i<n;i++){
    if(bank[i].accountNumber==search){
    found=1;
    printf("Enter withdrawal amount: ");
    scanf("%f", &withdraw);
    if(withdraw<=bank[i].accountBalance){
    bank[i].accountBalance=bank[i].accountBalance-withdraw;
    }
    else{
        printf("Insufficient balance\n");
    }
    break;
    }
}
    if(found==0){
        printf("bank account not found\n");
    
    }
    return 0;

}

