#include<stdio.h>
#include<conio.h>
//count 2 times
struct time
{
	int d,h,m,s;
}t1,t2,t3;
void main()
{


	clrscr();
	printf("enter fisrt H : ");
	scanf("%d",&t1.h);
	printf("enter fisrt M : ");
	scanf("%d",&t1.m);
	printf("enter first S : ");
	scanf("%d",&t1.s);

	printf("\nenter second H : ");
	scanf("%d",&t2.h);
	printf("enter second M : ");
	scanf("%d",&t2.m);
	printf("enter second S : ");
	scanf("%d",&t2.s);

	t3.h=t1.h+t2.h;
	t3.m=t1.m+t2.m;
	t3.s=t1.s+t2.s;


	if(t3.s>=60)
	{
		t3.s= t3.s-60;
		t3.m+=1;

	}
	if(t3.m>=60)
	{
		t3.m=t3.m-60;
		t3.h+=1;
	}
	if(t3.h>=24)
	{
		t3.h=t3.h-24;
		t3.d+=1;
	}

	printf("\n---total time---");
	printf("\n\tD : %d",t3.d);
	printf("\n\tH : %d",t3.h);
	printf("\n\tM : %d",t3.m);
	printf("\n\tS : %d",t3.s);
	getch();
}