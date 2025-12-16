#include <bits/stdc++.h>
using namespace std;

int read () {
	int x = 0 , f = 1;
	char s = getchar ();
	while (s < '0' || s > '9') {
		if (s == '-') f = -1;
		s = getchar ();
	}
	while (s >= '0' && s <= '9') {
		x = x * 10 + s - '0';
		s = getchar ();
	}
	x *= f;
	return x;
}
void write (int x) {
	if (x < 0) {
		putchar ('-');
		x = -x;
	}
	if (x > 9) write (x / 10);
	putchar (x % 10 + '0');
}
int main () {
	
	return 0;
} 
