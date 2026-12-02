#include <stdio.h>

int main(void)
{
	int ch;
	int floor = 0;

	while ((ch = getchar()) != EOF) {
		switch (ch) {
			case '(': floor++; break;
			case ')': floor--; break;
		}
	}

	printf("%d\n", floor);

	return 0;
}
