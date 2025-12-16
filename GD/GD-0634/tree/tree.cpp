#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

ll getInt() {
	ll s = 0, f = 1;
	char c = getchar();
	
	while(!isdigit(c)) {
		if (c == '-') f = -1;
		c = getchar();
	} 
	
	while(isdigit(c)) {
		s = s * 10 + c - '0';
		c = getchar();
	}
	
	return s * f;
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	
	fclose(stdin);
	fclose(stdout);
	
	return 0;
}
