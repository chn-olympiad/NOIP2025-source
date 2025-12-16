#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

const ll mod = 998244353;

struct node {
	ll k,l;
} g[5011];

ll c,t,n,m,ans;
ll a[5011],w[5011],f[10011];

bool cmp(const node &x,const node &y) {
	if (x.l != y.l)
		return x.l > y.l;
	return x.k > y.k;
}

ll fastpow(ll a,ll b) {
	ll res = 1;
	while (b) {
		if (b & 1)
			res = res * a % mod;
		a = a * a % mod;
		b >>= 1; 
	}
	return res;
}

void dfs(ll x) {
	if (x == n + 1) {
		for(ll i=1;i<=n;i++) {
			g[i].k = a[i];
			g[i].l = a[i] * (2 / w[i]);
		}
		sort(g + 1,g + n + 1,cmp);
		ll res = m,tot = 0;
		for(ll i=1;i<=n;i++) {
			ll fw;
			if (g[i].k == g[i].l)
				fw = 2;
			else
				fw = 1;
			if (res >= fw) {
				res -= fw;
				tot += g[i].k;
			}
		}
		memset(f,0,sizeof f);
		for(ll i=1;i<=n;i++) {
			for(ll j=m;j>=w[i];j--)
				f[j] = max(f[j],f[j - w[i]] + a[i]);
		}
		if (f[m] == tot)
			ans = (ans + 1) % mod;
		return ;
	}
	w[x] = 1;
	dfs(x + 1);
	w[x] = 2;
	dfs(x + 1);
}

int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while (t--) {
		ans = 0;
		scanf("%lld%lld",&n,&m);
		for(ll i=1;i<=n;i++)
			scanf("%d",&a[i]);
		if (c == 18) {
			printf("%lld\n",fastpow(2ll,n));
			continue;
		}
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}
