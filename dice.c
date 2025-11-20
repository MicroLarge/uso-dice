#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
	srand(time(NULL));

	int x = 1 + (rand() % 6);
	int y = 1 + (rand() % 6);

	if(x + y == 12)
		printf("Dau cu zaru 6 6 ca mine nu se mai naste\n");

	else if(x + y == 11)
		printf("Dau cu zaru 6 5 n-am nevoie de servici\n");

	else
		printf("Dau cu zaru %d %d\n", x, y);

	return 0;

}
