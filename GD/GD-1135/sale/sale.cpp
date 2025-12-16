#include <bits/stdc++.h>
#define int long long
#define Blackdream1853 return
#define code 0
using namespace std;
const int N=5001, M=998244353;
int _, T, n, m, a[N], ans, bag[N<<1], fct[N], inv[N];
int power(int x,int y) {
	int res=1;
	while (y) {
		if (y&1) res=(res*x)%M;
		y>>=1, x=(x*x)%M;
	}
	return res;
}
struct node {
	int a, b, id;
	bool operator < (const node &w) const {
		if (a*w.b!=b*w.a) return a*w.b>b*w.a;
		if (a!=w.a) return a>w.a;
		return id<w.id;
	}
} d[N];
bool check(int x) {
	for (int i=1;i<=n;i++) d[i]={a[i],(x>>(i-1)&1)+1,i};
	sort(d+1,d+n+1);
	int num=m, res=0;
	for (int i=1;i<=n&&num;i++)
		if (num>=d[i].b) num-=d[i].b, res+=d[i].a;
	for (int i=1;i<=m;i++) bag[i]=-1e18;
	for (int i=1;i<=n;i++)
		for (int j=m;j>=d[i].b;j--)
			bag[j]=max(bag[j],bag[j-d[i].b]+d[i].a);
	return (res==*max_element(bag,bag+m+1));
}
int C(int x,int y) {
	if (x<y) return 0;
	return ((fct[x]*inv[y])%M*inv[x-y])%M;
}
signed main(void) {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	fct[0]=1, inv[0]=1;
	for (int i=1;i<N;i++)
		fct[i]=(fct[i-1]*i)%M, inv[i]=power(fct[i],M-2);
	cin >> _ >> T;
	 while (T--) {
		cin >> n >> m; ans=0;
		for (int i=1;i<=n;i++) cin >> a[i];
		bool flag=1;
		for (int i=2;i<=n&&flag;i++) if (a[i]^a[i-1]) flag=0;
		if (flag) {
			if (m<n) cout << C(n,m) << '\n';
			else {
				int sum=0;
				for (int i=0;i<=m-n;i++) sum=(sum+C(n,i))%M;
				cout << sum << '\n';
			}
		} else {
			for (int i=0;i<(1ll<<n);i++) ans=(ans+check(i))%M;
			cout << ans << '\n';
		}
	}
	Blackdream1853 code;
}
/*
0 1
3 2
1 3 5
----6
0 1
5 1
62843287 392303206 391963946 382027025 329459919
----32
0 2
13 6
1 1 1 1 1 1 1 1 1 1 1 1 1
7 9
1 1 1 1 1 1 1
----1716 29
*/
