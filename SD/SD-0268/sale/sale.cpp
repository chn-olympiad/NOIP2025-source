#include <bits/stdc++.h>
#define ll long long
#define int ll 
#define maxn 50010
#define mod 998244353
#define max(x ,y) ((x > y) ? (x) : (y))
using namespace std;

ll n ,m;
ll a[maxn];
int w[maxn];
 ll ans ;
 ll mx;
 double b[maxn];
 struct info {
 	double b;
 	ll x ;
 	ll val;
 	bool operator<(const info&other) const {
	 	return this->b > other.b; 
	 }
 }p[maxn];
 
 ll check() {
 	for(int i=1;i<=n;++i) {
 		p[i].b = a[i] / (w[i] * 1.0);
 		p[i].x = a[i] , p[i].val = w[i];
	 }
	 ll  res = 0;
	 sort(p +1 , p+1+ n);
	 ll tot = 0;
	 for(int i=1;i<=n;++i) {
	 	if(tot + p[i].val <= m) {
	 		tot += p[i].val;
	 		res += p[i].x;
		}
	}return res;
 }

int ch[maxn];

ll buy() {
	ll mon = 0 , res = 0;
	for(int i=1;i<=n;++i) {
		if(ch[i] == 1) {
			if(mon + w[i] <= m) {
				mon += w[i];
				res += a[i];
			}
		}
	}
	return res ;
}

void Dfs(int now) {
	if(now == n+1) {
		ll x = buy();
		mx = max(mx , x);
		return ;
	}
	
	ch[now] = 1;
	Dfs(now+1);
	ch[now] = 2;
	Dfs(now+1);
}

bool pd(ll sum) {
 	mx = 0;
 	Dfs(1);
 	return mx <= sum;
}
void dfs(int now) {
	if(now == n+1) {
		ll sum = check();
		if(pd(sum)) {
			ans ++;
			if(ans >= mod) ans -= mod;
		}
		return ;
	}
	w[now] = 1;
	dfs(now+1);
	w[now] = 2;
	dfs(now+1);
}

signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int id , t;
	cin >> id >> t;
	while(t --) {
		memset(w, 0,sizeof w) , memset(ch,0,sizeof ch);
		mx = 0;
		memset(b, 0 ,sizeof b);
		ans = 0;
		cin >> n >> m;
		bool flag  =true;
		for(int i=1;i<=n;++i) {
			cin >> a[i];
			if(a[i] ^ a[1]) flag = false;
		}
		dfs(1);
		cout << ans << '\n';
	}
	
	return 0;
} // 12 points

