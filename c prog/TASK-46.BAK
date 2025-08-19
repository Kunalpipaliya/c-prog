#include<stdio.h>
#include<conio.h>
//sorting array
void main()
{
	//int arr[]={10,5,8,100,20};
	//int i,j,t,size=sizeof(arr)/sizeof(int),min;
	int arr[10],size,i,j,t;
	clrscr();

	printf("Enter size : ");
	scanf("%d", &size);

	for(i=0 ; i<size ; i++)
	{
		printf("Enter arr[%d] = ",i);
		scanf("%d", &arr[i]);
	}

	for(i=0;i<size;i++)
	{
		for(j=i+1 ; j<size ; j++)
		{
			if(arr[j] < arr[i])
			{
				t=arr[i];
				arr[i]=arr[j];
				arr[j]=t;
			}
		}
	}

	for(i=0 ; i<size ; i++)
	{
		printf("\na[%d] : %d",i,arr[i]);
	}

	getch();
}