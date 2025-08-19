#include<stdio.h>
#include<conio.h>
/*while loop task-9
  enter number : 456
  6
  5
  4
*/
void main()
{
	int n,rem;
	clrscr();
	printf("enter number : ");
	scanf("%d",&n);

	while(n!=0){
		rem=n%10;
		n=n/10;
		printf("%d\n",rem);
	}


	getch();

}