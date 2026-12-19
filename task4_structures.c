#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>
char search_name[20];
int found = 0;
struct bank_account {
char name[20];
unsigned long account_num;
char address[100];
char phone_num[10];
char adhar_num[10];
float score;
float balance;
bool active;
char username[10];
char passwd[10];
};
#define MAX_ACCOUNTS 100
struct bank_account accounts[MAX_ACCOUNTS];
unsigned int acc_ind = 0;
void create_account(){
if (acc_ind>=MAX_ACCOUNTS) { printf("Memory is FULL\n"); return; }
printf("Please enter name:");
scanf("%s", accounts[acc_ind].name);
printf("Please account number:");
scanf("%lu", &(accounts[acc_ind].account_num));
printf("please enter address");
scanf("%s",accounts[acc_ind].address);
printf("please enter phone_num");
scanf("%s",accounts[acc_ind].phone_num);
printf("please enter adhar_num");
scanf("%s",accounts[acc_ind].adhar_num);
printf("please enter score");
scanf("%f",&accounts[acc_ind].score);
printf("please enter balance");
scanf("%f",&accounts[acc_ind].balance);
printf("please enter active");
scanf("%d",&accounts[acc_ind].active);
printf("please enter username");
scanf("%s",accounts[acc_ind].username);
printf("please enter passwd");
scanf("%s",accounts[acc_ind].passwd);
acc_ind = acc_ind+1;
}
void search_account()
{
printf("enter the name of the account you want to search:");
scanf("%s",search_name);
for (int i = 0; i < acc_ind; i++) {
if (strcmp(accounts[i].name, search_name) == 0){
printf("account found : %s",accounts[i].name);
found = 1;}
}
if (!found) printf("Account not found\n");
}
void print_all_accounts() {
if (acc_ind == 0) { printf("No accounts\n"); return; }
for (int i = 0; i < acc_ind; i++) {
printf("Name: %s\n", accounts[i].name);
printf("Account No: %lu\n", accounts[i].account_num);
printf("Balance: %.2f\n", accounts[i].balance);
printf("address: %s\n",accounts[i].address);
printf("phone_num: %s\n",accounts[i].phone_num);
printf("adhar_num: %s\n",accounts[i].adhar_num);
printf("score: %.2f\n",accounts[i].score);
printf("active: %d\n",accounts[i].active);
printf("username: %s\n",accounts[i].username);
printf("passwd: %s\n",accounts[i].passwd);
}
}
int main()
{
create_account();
printf("Size of accounts = %ld\n", sizeof(accounts));
search_account();
print_all_accounts();
}
