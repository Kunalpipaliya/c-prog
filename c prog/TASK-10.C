#include<stdio.h>
#include<conio.h>
/*while loop task-10
enter number 333
3+3+3=9
*/
void main()
{
	int n,rem,total=0,rev=0;
	clrscr();
	printf("enter number : ");
	scanf("%d",&n);
	newn=n;
	while(n!=0){
		rem=n%10;
		n=n/10;
		//printf("%d",rem);
		total+=rem;
		rev = rev * 10 + rem;
	}

	printf("\ntotal of digits = %d ",total);
	printf("\nreversed = %d",rev);
      /*while(newn>0){
	rem=newn%10;
	newn=newn/10;
	printf("%d",rem);} */
	//printf("\nreversed number = %d%d",newn%=10,newn/10);
	getch();
}