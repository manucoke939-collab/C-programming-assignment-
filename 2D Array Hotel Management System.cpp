#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main()
{
	int occupancy[5][10];
	int floor,room;
	int occupied,vacant;
	srand(time(NULL));
	for (floor=0;floor<5;floor++)
	{
		for(room=0;room<10;room++)
		{
			occupancy[floor][room]=rand()%2;
		}
	}
	printf("ROOM OCCUPANCY REPORT\n");
	printf("=====================\n");
	for(floor=0;floor<5;floor++)
	{
		occupied=0;
		vacant=0;
		printf("\nFloor %d:\n",floor+1);
		for(room=0;room<10;room++)
		{
			printf("%d",occupancy[floor][room]);
			if(occupancy[floor][room]==1)
			{
				occupied++;
			}
			else
			{
				vacant++;
			}
		}
		printf("\noccupied rooms:%d",occupied);
		printf("\nvacant rooms:%d\n",vacant);
	}
	return 0;
}