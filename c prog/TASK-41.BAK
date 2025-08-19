#include<stdio.h>
#include<conio.h>
/*
  calculator using no arg,with return type of function
*/
int calc()
{
	int a,b,ans=0,op;
	printf("enter a : ");
	scanf("%d",&a);
	printf("enter b : ");
	scanf("%d",&b);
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
	int cal;
	clrscr();
	cal=calc();
	printf("ans = %d",cal);

	getch();
}