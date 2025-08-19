#include<stdio.h>
#include<conio.h>
//find number
void main()
{
	int arr[]={10,20,30,10,40,50,10};
	int i,size=sizeof(arr)/sizeof(int),n,cnt=0;
	int min=arr[0];
	clrscr();
	printf("enter number : ");
	scanf("%d",&n);
	for(i=0;i<size;i++)
	{
		printf("%d ",arr[i]);
		if(n==arr[i])
		{
			cnt++;
		}
	}

	printf("\n%d is %d time found",n,cnt);

	getch();
}