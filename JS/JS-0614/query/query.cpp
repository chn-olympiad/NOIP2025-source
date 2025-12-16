#include <bits/stdc++.h>
using namespace std;
// #define int long long
#define ll long long
#define eb emplace_back
#define F first
#define S second
#define test(x) cerr << "Test: " << (x) << '\n';
const int N = 50020;
int c[N], n, a[N], q, L[N], R[N], Q[N], H, T;
ll f[1030][N], sum[N], g[N], val[N];
void solve(int len) {
	H=1; T=0;
	for (int i=1;i<=n;++i) {
		while (H<=T&&Q[H]<i) ++H;
		if (i+len-1<=n) {
			ll V=sum[i+len-1]-sum[i-1];
			while (H<=T&&val[T]<=V) --T;
			Q[++T]=i+len-1;
			val[T]=V;
		}
		g[i]=val[H];
	}
}
signed main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for (int i=1;i<=n;++i) scanf("%d",&a[i]), sum[i]=sum[i-1]+a[i];
	scanf("%d",&q);
	for (int i=1;i<=q;++i) {
		scanf("%d%d",&L[i],&R[i]);
		for (int j=1;j<=n;++j) f[i][j]=-1e18;
		c[L[i]]++; c[R[i]+1]--;
	}
	for (int i=1;i<=n;++i) {
		c[i]+=c[i-1];
		if (c[i]) {
			solve(i);
			for (int k=1;k<=q;++k) if (L[k]<=i&&i<=R[k]) for (int j=1;j<=n;++j) f[k][j]=max(f[k][j],g[j]);
		}
	}
	for (int i=1;i<=q;++i) {
		unsigned ll res=0;
		for (int j=1;j<=n;++j) res^=j*f[i][j];
			printf("%llu\n",res);
	}
	return 0;
}