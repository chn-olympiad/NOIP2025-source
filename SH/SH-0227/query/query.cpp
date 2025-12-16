#include<bits/stdc++.h>
using namespace std;
#define ll long long 
const int MAXN = 5e4 + 5;
ll n, q, a[MAXN], s[MAXN], ans[MAXN];
struct query{
	ll L, R;
}qu[MAXN];
signed main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for(int i = 1; i <= n; i++)cin >> a[i];
	for(int i = 1; i <= n; i++)s[i] = s[i - 1] + a[i];
	cin >> q;
	bool flag = true;
	for(int i = 1; i <= q; i++){
		cin >> qu[i].L >> qu[i].R;
		if(qu[i].L != qu[i].R)flag = false;
	}
	if(flag || q <= 128){
		for(int i = 1; i <= q; i++){	
			for(int i = 1; i <= n; i++)ans[i] = (ll)(-0x3f3f3f3f3f3f3f3f);
			for(int len = 1; len <= qu[i].R - qu[i].L + 1; len++){
				// cout << "qlen" << len << endl;
				for(ll j = 1; j <= n; j++)
					ans[j] = max(ans[j], a[j]);
			}
			unsigned ll res = 0;
			for(int j = 1; j <= n; j++){
				// cout << ((unsigned long long)(ans[j] < 0 ? (unsigned ll)(0xffffffffffffffff) - (unsigned ll)(-ans[j]) : ans[j])) * j << endl;
				res ^= ((unsigned long long)(ans[j] < 0 ? (unsigned ll)(0xffffffffffffffff) - (unsigned ll)(-ans[j]) : ans[j])) * j;
				// cout << ans[j] << endl;
			}
			cout << res << endl;
		}
	}
	return 0;
}
/*
4
2 4 ‐5 1
3
1 2
3 4
1 4
*/