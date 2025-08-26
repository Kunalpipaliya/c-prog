#include<stdio.h>
#include<conio.h>
#include<dos.h>
struct bank
{
	int id;
	char name[50];
	char type[50];
	int balance;
};
void main()
{
	struct bank b[100];
	int i,j,n,choice;
	int amount,limit=1000;
	clrscr();
	printf("enter number of account holder : ");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		printf("\nenter detail for account holder no. %d",i+1);
		printf("\nenter id : ");
		scanf("%d",&b[i].id);
		printf("enter account holder name : ");
		scanf("%s",&b[i].name);
		printf("enter account type : ");
		scanf("%s",&b[i].type);
		printf("enter balance : ");
		scanf("%d",&b[i].balance);
	}
	clrscr();
	printf("\n--------------------------------------------");
	printf("\nsr\tid\tname\taccount type\tbalance");
	printf("\n--------------------------------------------");
	for(i=0;i<n;i++)
	{

		printf("\n%d\t%d\t%s\t%s\t\t%d",i+1,b[i].id,b[i].name,b[i].type,b[i].balance);

	}
	start:
	clrscr();
	printf("\nenter 1.withdraw 2.deposite 3.exit");
	scanf("%d",&choice);
	switch(choice)
	{
		case 1:
			printf("\nenter amount to withdraw : ");
			scanf("%d",&amount);
			for(i=0;i<n;i++)
			{
				if(amount>b[i].balance)
				{
					printf("\nyou are not able to withdraw");
					b[i].balance=b[i].balance;

				}
				else{
					if(b[i].balance<=limit)
					{
						printf("\nyou reach limit");
						b[i].balance=b[i].balance;
					}
					else
					{
						printf("\nwithdraw amount : %d",amount);
						b[i].balance=b[i].balance-amount;
					}
				}
				printf("\ncurrent balance : %d",b[i].balance);
			}
			goto start;
		case 2:
			printf("\nenter amount for deposite : ");
			scanf("%d",&amount);
			for(i=0;i<n;i++)
			{
				b[i].balance=b[i].balance+amount;
				printf("\ndeposite amount : %d",amount);
				printf("\ncurrent balance : %d",b[i].balance);
			}
			goto start;
		case 3:
			clrscr();
			for(i=1;i<=1;i++)
			{
				printf("Loading");
				for(j=0;j<3;j++)
				{
					printf(".");
					delay(500);
				}
			}
			clrscr();
			printf("\n------------------------------------------");
			printf("\nid\tname\taccount type\tbalance");
			printf("\n------------------------------------------");
			for(i=0;i<n;i++)
			{
				printf("\n%d\t%s\t%s\t%d",b[i].id,b[i].name,b[i].type,b[i].balance);
			}
			goto start;


	}

	getch();
}