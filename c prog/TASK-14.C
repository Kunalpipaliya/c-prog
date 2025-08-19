#include<stdio.h>
#include<conio.h>
/*find prime number between 1 to 100 */
void main()
{
	int i=1,n,cnt=0,j=1;
	clrscr();
	printf("enter number : ");
	scanf("%d",&n);
	printf("\nPrime Numbers between 1 to %d : \n\n",n);
	while(i<=n){
		cnt=0;
		j=1;
		while(j<=i){
			if(i%j==0){
				cnt++;
			}
			j++;
		}
		if(cnt==2){
			printf("%d\t",i);
		}
		i++;
	}
	getch();
}