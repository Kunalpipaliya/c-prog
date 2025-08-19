#include<stdio.h>
#include<conio.h>
/*
	function type - 1
	-> 2 user input -> sum -> print

	function type - 2
	-> 1 user input -> pass in function -> rev -> print
*/
void sum()
{
	int a,b;
	printf("enter value of a : ");
	scanf("%d",&a);
	printf("enter value of b : ");
	scanf("%d",&b);
	printf("sum of %d and %d = %d",a,b,a+b);
}
void rev(int a,int rem,int rev)
{
	while(a!=0){
		 rem=a%10;
		 a=a/10;
		 rev=rev*10+rem;
	}
	printf("rev value of n = %d",rev);

}
void main()
{
	int n;
	clrscr();
	sum();
	printf("\n\nenter value of n : ");
	scanf("%d",&n);
	rev(n,0,0);
	getch();
}