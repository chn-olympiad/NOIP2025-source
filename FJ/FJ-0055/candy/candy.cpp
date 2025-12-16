#include<bits/stdc++.h>
#define LL long long
using namespace std;
inline LL read(){
	LL x = 0, ff = 1;
	char c = getchar();
	while(!isdigit(c) && c != '-') c = getchar();
	if(c == '-') c = getchar(), ff = -1;
	while(isdigit(c)) x = x * 10 + c - '0', c = getchar();
	return x * ff;
}
const int N = 1.1e5; 
int n;
LL m, a[N], b[N], S;
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = read(); m = read();
	S = 1e10;
	for(int i = 1; i <= n; ++i){
		a[i] = read(), b[i] = read();
		S = min(S, a[i] + b[i]);
	}
	sort(a + 1, a + n + 1);
	LL ans = m / S * 2ll, sum = 0;
	for(int i = 1; i <= n; ++i){
		sum += a[i];
		ans = max(ans, (m - sum) / S * 2ll + i);
	}
	cout << ans << '\n';
}
