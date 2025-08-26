#include<stdio.h>
#include<conio.h>
#include<dos.h>
//n number of student result
struct result
{
	int rno;
	char name[100];
	int m1,m2,m3,total;
	float per;

};
void main()
{

	int n,i,j;
	struct result r[100];
	clrscr();
	printf("enter number of students : ");
	scanf("%d",&n);

	for(i=0;i<n;i++)
	{
		printf("\nenter details for student %d\n",i+1);
		printf("enter rno : ");
		scanf("%d",&r[i].rno);
		printf("enter m1 : ");
		scanf("%d",&r[i].m1);
		printf("enter m2 : ");
		scanf("%d",&r[i].m2);
		printf("enter m3 : ");
		scanf("%d",&r[i].m3);
		r[i].total=r[i].m1+r[i].m2+r[i].m3;
		r[i].per=(float)r[i].total/3;
	}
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
	printf("\n----------------------------------------------------------");
	printf("\nsr\trno\tm1\tm2\tm3\ttotal\tper");
	printf("\n----------------------------------------------------------");
	for(i=0;i<n;i++)
	{
		printf("\n%d\t%d\t%d\t%d\t%d\t%d\t%f",i+1,r[i].rno,r[i].m1,r[i].m2,r[i].m3,r[i].total,r[i].per);
	}

	getch();
}