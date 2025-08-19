#include<stdio.h>
#include<conio.h>
//while loop task-3 print n to 7
void main(){
	int n;
	clrscr();
	printf("enter number greater than 7 : ");
	scanf("%d",&n);

	while(n>=7){
		printf("%d\n",n);
		n--;
	}
	getch();
}