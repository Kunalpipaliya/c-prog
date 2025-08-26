#include<stdio.h>
#include<conio.h>
int compare(char a[],char b[])
{
	int i,j,flag;
	for(i=0;a[i]!=NULL;i++)
	{
		for(j=0;b[j]!=NULL;j++)
		{
			if(a[i]==b[j])
			{
				flag=1;

			}
			else{
				flag=0;

			}
		}

	}

	return flag;
}
void main()
{
	char str1[100],str2[100];
	int check;
	clrscr();
	printf("enter str1 : ");
	gets(str1);
	printf("enter str2 : ");
	gets(str2);
	check=compare(str1,str2);
	if(check==1)
	{
		printf("%s and %s both strings are same",str1,str2);

	}
	else{
		printf("%s and %s both strings are different",str1,str2);

	}

	getch();
}