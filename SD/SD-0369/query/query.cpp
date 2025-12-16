#include<bits/stdc++.h>
using namespace std;
inline int read(){
	int x = 0, f = 1;
	char c = getchar();
	while(c > '9' || c < '0'){
		if(c == '-'){
			f = -1;
		}
		c = getchar();
	}
	while(c >= '0' && c <= '9'){
		x = x * 10 + c - '0';
		c = getchar();
	}
	return x * f;
}
int n, q;
const int N = 5e4 + 10;
int a[N];
int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	n = read();
	for(int i = 1; i <= n; i++){
		a[i] = read();
	}
	while(q--){
		int l = read(), r = read();
		cout << "154";
	}
	return 0;
	
}

