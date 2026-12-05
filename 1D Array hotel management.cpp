//Emmanuel Murimi
//CT100/G/30744/26
#include <stdio.h>

int revenue[8];
float Totals=0;
float Average;

int main()
{
	int i;
	int day=1;
	for(i=1;i<8;i++)
	{
	printf("Enter Day %d revenue: ",i);
	scanf("%d",&revenue[i]);	
	}
	
	for(i=0;i<8;i++)
	{
		Totals=Totals+revenue[i];
	}
	Average=Totals/7;
	printf("\nTotals=%.2f",Totals);
	printf("\nAverage=%.2f",Average);
	
	return 0;
}
