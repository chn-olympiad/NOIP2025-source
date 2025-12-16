#include <bits/stdc++.h> 
using namespace std;
#define upfor(a,b,c) for(int a = b;a <= c;a++)
#define downfor(a,b,c) for(int a = b;a >= c;a--)
int fr() {
	int x = 0, v = 1;char c = getchar();
	while(c < '0' || c > '9') {if(c == '-'){v = -1;} c = getchar();}
	while(c >= '0' && c <= '9') {x = x * 10 + c - '0'; c = getchar();}
	return x * v;
}

int main() {
	return 0;
}
