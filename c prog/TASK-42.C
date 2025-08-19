#include<stdio.h>
#include<conio.h>
/*calculator using with arg ,with return type of function  */
int cal(int a,int b)
{
	int op,ans=0;
	printf("enter choice \n1.addition , 2.substraction , 3.multiplication , 4.division : ");
	scanf("%d",&op);
	switch(op)
	{
		case 1:
			ans=a+b;
			break;
		case 2:
			ans=a-b;
			break;
		case 3:
			ans=a*b;
			break;
		case 4:
			ans=a/b;
			break;
		default:
			ans=0;
			printf("invalid operation so ");
	}
	return ans;


}
void main()
{
	int calc,a,b;
	clrscr();
	printf("enter a : ");
	scanf("%d",&a);
	printf("enter b : ");
	scanf("%d",&b);
	calc=cal(a,b);
	printf("ans = %d",calc);

	getch();
}