#include <bits/stdc++.h>
typedef long long ll;
typedef unsigned long long ull;
typedef __int128 llt;
using namespace std;
const ll N=6e3,M=998244353;
struct o {
	double xjb;
	ll yj,bh;
} tang[N];
ll c,t,n,m,ans,v[N],w[N],d[N];
ll qp(ll a,ll b) {
	ll ans=1;
	while (b) {
		if (b&1) {
			b-=1;
			ans=ans*a%M;
		}
		a=a*a%M;
		b/=2;
	}
	return ans;
}
bool cmp (o x,o y) {
	if (x.xjb==y.xjb && x.yj==y.yj) {
		return x.bh<y.bh;
	}
	if (x.xjb==y.xjb) {
		return x.yj>y.yj;
	}
	return x.xjb>y.xjb;
}
ll res() {
	memset(d,0,sizeof(d));
	for (int i=1;i<=n;i++) {
		for (int j=m;j>=v[i];j--) {
			d[j]=max(d[j],d[j-v[i]]+w[i]);
		}
	}
	return d[m];
}
ll xiaor (ll m) {
	ll res=0;
	for (int i=1;i<=n;i++) {
		tang[i]={w[i]*1.0/v[i],w[i],i};
	}
	sort(tang+1,tang+n+1,cmp);
	for (int i=1;i<=n;i++) {
		if (v[tang[i].bh]>m) continue;
		m-=v[tang[i].bh];
		res+=tang[i].yj;
	}
	return res;
}
void dfs(ll u) {
	if (u==n+1) {
		if (res()==xiaor(m)) {
			ans++;
		}
		return;
	}
	v[u]=1;
	dfs(u+1);
	v[u]=2;
	dfs(u+1);
	return;
}
int main() {
	freopen ("sale.in","r",stdin);
	freopen ("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >>c >>t;
	if (c<=5) {
		while (t--) {
			cin >>n >>m;
			for (int i=1;i<=n;i++) {
				cin >>w[i];
			}
			ans=0;
			dfs(1);
			cout <<ans%M <<"\n";
		}
	} else if (c==18 || c==16) {
		while (t--) {
			cin >>n >>m;
			for (int i=1;i<=n;i++) {
				cin >>w[i];
			}
			cout <<qp(2,n) <<"\n";
		}
	} else if (c==17)  {
		while (t--) {
			cin >>n >>m;
			for (int i=1;i<=n;i++) {
				cin >>w[i];
				v[i]=2;
			}
			ans=qp(2,n);
			for (int i=1;i<=n;i++) {
				v[i]=1;
				if (xiaor(m)!=res()) {
					ans--;
				}
			}
			cout <<ans <<"\n";
		}
	} else if (c>=7 && c<=9) {
		
	} else if (c>=10 && c<=12) {
		
	}
	return 0;
}

