#include <stdio.h>

int main(void)
{
	int ch;
	int floor = 0;
	int pos = 0;

	while ((ch = getchar()) != EOF) {
		switch (ch) {
			case '(': floor++; break;
			case ')': floor--; break;
		}
		pos++;
		if (floor < 0) break;
	}

	printf("%d\n", pos);

	return 0;
}
