/*
2025-1: Lorenzon.
*/

#include <stdio.h>

int main() {
	
	int r = 0, g = 0, i = 0;
	
	while (r != g || i == 0) {
	
		r += 2;
		if (r == 20) {
		    r = 0;
		}
		
		g += 1;
		if (g == 20) {
		    g = 0;
		}
		
		i++;
	}
	printf ("%d", i);
}
