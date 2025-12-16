#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int N = 5e4+5;
const ll inf = 5e9+5;
int t, n, q, a[N], que[N], lg[N];
ull s[N];
ll vl[N], mx[N];
inline void solve(int len){//求包含每个位置i且长度为len的 
	int hh=1, tt=0;
	for(int i=1; i<=n-len+1; ++i) vl[i] = s[i+len-1]-s[i-1];
	for(int i=1; i<=n; ++i){
		while(hh<=tt && que[hh]<=i-len) ++hh;
		if(i <= n-len+1){
			while(hh<=tt && vl[que[tt]]<=vl[i]) --tt;
			que[++tt] = i;
		}
		mx[i] = max(mx[i],vl[que[hh]]);
	}
}
int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	scanf("%d", &n);
	for(int i=1; i<=n; ++i){
		scanf("%d", &a[i]);
		s[i] = s[i-1]+a[i];
	}
	scanf("%d", &q);
	int l, r;
	ull res;
	while(q--){
		scanf("%d%d", &l, &r);
		res = 0;
		for(int i=1; i<=n; ++i) mx[i] = -inf;
		for(int i=l; i<=r; ++i) solve(i);
		for(int i=1; i<=n; ++i)
			res ^= (1llu*i*mx[i]);
		printf("%llu\n", res);
	}
	return 0;
}
