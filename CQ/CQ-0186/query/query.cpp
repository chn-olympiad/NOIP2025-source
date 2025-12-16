#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N = 1e6 + 5;

int read() {
	int x = 0 , f = 1;
	char ch = getchar();
	while(!('0' <= ch && ch <= '9')) {
		if(ch == '-')
			f = -f;
		ch = getchar();
	}
	while('0' <= ch && ch <= '9') {
		x = (x << 1) + (x << 3) + ch - '0';
		ch = getchar();
	}
	return x * f;
}
int a[N] , qian[N];
int value[N];

signed main() {
	freopen("query.in" , "r" , stdin);
	freopen("query.out" , "w" , stdout);

	int n = read();
	for(int i = 1 ; i <= n ; i++)
		a[i] = read() , qian[i] = a[i] + qian[i-1];
	int q = read();
	for(int i = 1 ; i <= q ; i++) {
		for(int i = 0 ; i <= n ; i++)
			value[i] = -1e5-25;
		int l = read() , r = read();
		for(int len = l ; len <= r ; len++) {
			for(int le = 1 ; le <= n ; le++) {
				int ri = le + len - 1;
				if(ri > n)
					break;
				int tem = qian[ri] - qian[le-1];
				for(int k = le ; k <= ri ; k++)
					value[k] = max(value[k] , tem);
			}
		}
		int ans = 0;
		for(int i = 1 ; i <= n ; i++)
			ans ^= i * value[i];
		cout << (ans > 0 ? ans : (unsigned long long)(ans + 18446744073709551616) ) << "\n" ;
	}

	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4

*/
