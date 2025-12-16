#include<bits/stdc++.h>
#define rep(i, l, r) for(int i(l);i<=(r);++i)
#define per(i, r, l) for(int i(r);i>=(l);--i)
#define print(a) cerr<<#a"="<<(a)<<endl
#define debug() cerr<<"\n-----------\n"
using namespace std;

template <typename T>
inline void read(T &x){
	x = 0;
	static char c;
	static bool f;
	c = getchar(), f = 0;
	while(c<'0'||c>'9'){ if(c == '-')f = 1; c = getchar(); }
	while('0'<=c&&c<='9')x = (x << 3) + (x << 1) + (c ^ 48), c = getchar();
	x = f ? -x : x;
}

const int N = 5e4 + 10;
using ull = unsigned long long;
using ll = long long;
const ll inf = 0x3f3f3f3f3f3f3f3f;
int n, a[N];
ll pre[N];
int qcnt;


namespace sub1{
	ll st[N][20];
	inline ll qry(int l,int r){
		if(l > r)return inf;
		int t = __lg(r-l+1);
		return min(st[l][t],st[r-(1<<t)+1][t]);
	}
	void solve(){
		rep(i, 1, n)pre[i] = pre[i-1] + a[i];
		memset(st, 0x3f, sizeof st);
		rep(i, 0, n)st[i][0] = pre[i];
		for(int j = 1;(1<<j)<=n+1;++j)
			for(int i = 0;i+(1<<j)-1<=n;++i)
				st[i][j] = min(st[i][j-1], st[i+(1<<(j-1))][j-1]);
		int L, R;
		while(qcnt--){
			read(L), read(R);
			ull ans = 0;
			rep(i, 1, n){
				ll res = -1e18;
				rep(j, i, min(n, i+R-1)){
					res = max(res, pre[j] - qry(max(0, j-R), min(i-1, j-L)));
				}
				ans ^= 1ull * i * res;
			}
			printf("%llu\n",ans);
		}
	}
}

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	read(n);
	rep(i, 1, n)read(a[i]);
	read(qcnt);
	sub1::solve();
	return 0;
}