#include<stdio.h>
#include<conio.h>
/*
	enter string :  Admin@123.com

	total length : 13
	total uppercase : 1
	total lowercase : 7
	total digit : 3
	total special characters : 2
	total space : 0
	total word : 1
*/
void main()
{
	char s[100];
	int i,length=0,sp=0,upp=0,word=1,low=0,num=0,spe=0;
	clrscr();
	printf("enter string : ");
	//scanf("%s",&s);
	gets(s) ;
	for(i=0;s[i]!='\0';i++)
	{

		printf("%c",s[i]);
		length++;
		if(s[i]==32)
		{
			sp++;
		}
		if(s[i]>='A'&&s[i]<='Z')
		{
			upp++;
		}

		if(s[i]>='a'&&s[i]<='z')
		{
			low++;
		}
		if(s[i]>=48&&s[i]<=57)
		{
			num++;
		}
		if(s[i]==32)
		{
			word++;
		}

		if(s[i]>=33&&s[i]<=47||s[i]>=58&&s[i]<=64)
		{
			spe++;
		}

	}

	printf("\ntotal length : %d ",length);
	printf("\ntotal uppercase : %d ",upp);
	printf("\ntotal lowercase : %d",low);
	printf("\ntotal digits : %d",num);
	printf("\ntotal special characters : %d",spe);
	printf("\ntotal words : %d ",word);
	printf("\ntotal spaces : %d ",sp);
	getch();
}