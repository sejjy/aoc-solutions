#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define INIT_CAP 16
#define NUM_PROC 50

int main(void)
{
	size_t scap = INIT_CAP;
	size_t rcap = INIT_CAP;
	char *s = malloc(scap);
	char *r = malloc(rcap);
	size_t si, ri, n;
	int d;

	fgets(s, scap, stdin);

	for (size_t i = 0; i < NUM_PROC; i++) {
		si = 0;
		ri = 0;
		n = 1;
		d = s[si++] - '0';

		while (s[si] != '\0' && s[si] != '\n') {
			if (s[si] != d + '0') {
				if (ri + 2 >= rcap) {
					rcap *= 2;
					r = realloc(r, rcap);
				}
				r[ri++] = n + '0';
				r[ri++] = d + '0';
				d = s[si] - '0';
				n = 1;
			} else {
				n++;
			}
			si++;
		}

		if (ri + 2 >= rcap) {
			rcap *= 2;
			r = realloc(r, rcap);
		}
		r[ri++] = n + '0';
		r[ri++] = d + '0';
		r[ri] = '\0';

		if (ri + 1 > scap) {
			scap = rcap;
			s = realloc(s, scap);
		}
		strcpy(s, r);
	}

	printf("%zu\n", strlen(r));

	return 0;
}
