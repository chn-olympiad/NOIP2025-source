bool M1;
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define look_memory cerr<<abs(&M1-&M2)/1024.0/1024<<"MB\n";

namespace syr
{
	const ll N = 1e5+10;
	const ll M = 998244353;
	struct node {
		ll id;
		double x; //ai or ai/2
	}b[N];
	ll c, t, n, m, tot;
	ll a[N], a2[N], f[N], cnt1[N], cnt2[N]; 
	ll p[N];
	//多测要清空  
	void init () {
		tot = 0;
		for (ll i=0; i<=2*n; i++)
			f[i] = cnt1[i] = cnt2[i] = 0;
	}
	bool cmp (node a, node b) {
		return a.x>b.x;
	}
	ll ans;
	ll w[N];
	ll check () {
		for (ll i=1; i<=n; i++) {
			b[i] = {i, a[i]*1.0/w[i]};
		}
		sort(b+1, b+1+n, cmp);
		ll sum = 0, lst = 0;
		for (ll i=1; i<=n; i++) {
			sum += a[b[i].id]/b[i].x;
			if (a[b[i].id]==b[i].x) lst=i;
			if (sum==m) return 1;
			if (sum==m+1) {
				for (ll j=i+1; j<=n; j++) {
					if (b[j].x==a[b[j].id]) {
						return (b[j].x+b[lst].x>=b[i].x*2);
					}
				}
				return b[lst].x>=b[i].x*2;
			}
		}
		return 0;
	}
	void dfs (ll x) {
		if (x>n) {
			ans += check();
			return;
		}
		w[x] = 1;
		dfs(x+1);
		w[x] = 2;
		dfs(x+1);
	}
	void work()
	{
		p[0] = 1;
		for (ll i=1; i<N; i++) p[i]=p[i-1]*2%M;
		cin>>c>>t;
		while (t--) {
			cin>>n>>m;
			init();
			for (ll i=1; i<=n; i++) {
				cin>>a[i];
				a2[i] = a[i];
				b[++tot] = {i, a[i]};
				b[++tot] = {i, a[i]/2.0};
			}
			if (n<=10) {
				ans = 0;
				dfs(1);
				cout<<ans<<'\n';
				continue;
			}
			sort(a2+1, a2+1+n);
			sort(b+1, b+1+tot, cmp);
			if (m==2) {
				ll sum = 0;
				for (ll i=1; i<=tot; i++) {
					cnt1[i] = cnt1[i-1]+(!f[b[i].id]);
					cnt2[i] = cnt2[i-1]+f[b[i].id];
					f[b[i].id]++;
					if (f[b[i].id]>1) {
						for (ll j=i-1; j>=1; j--) {
							if (b[j].x>=a[b[i].id]) break;
							ll x = lower_bound(a2+1, a2+1+n, a[b[i].id]-b[j].x)-a2-1;
							if (x) sum = (sum+p[x])%M;
						}
					}
				}
				cout<<(p[n]-sum+M)%M<<'\n';
				continue;
			}else {
				ll sum = 0;
				for (ll i=1; i<=tot; i++) {
					cnt1[i] += (!f[b[i].id]);
					cnt2[i] += f[b[i].id];
					f[b[i].id]++;
					if (cnt1[i]+cnt2[i]<m-1) continue;
					if (cnt2[i]>m-1) break;
					if (f[b[i].id]==1) continue; //要ai/2的才能不合法
					for (ll j=i-1; j>=1; j--) { //枚举前一个为1的数 
						if (b[j].x>=a[b[i].id]) break; //不可能不合法 
						if (cnt1[j]+cnt2[j]<m-2) break;
						if (a[b[j].id]!=(ll)b[j].x) continue; //ai/2
						ll x = lower_bound(a2+1, a2+1+n, a[b[i].id]-b[j].x)-a2-1;
						sum = (sum + p[x]*p[cnt2[j-1]]%M)%M;
	//					cerr<<x<<" "<<cnt2[j-1]<<" "<<sum<<'\n';
					}
				}
				cout<<(p[n]-sum+M)%M<<'\n';
			}
		}
	}
}

bool M2;

int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	look_memory;
	syr::work();
	return 0;
}
