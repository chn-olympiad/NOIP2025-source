#include <iostream>
#include <cstdio>
#include <cstring>
#include <algorithm>
using namespace std;
typedef long long ll;

inline ll read() {
	ll x=0, f=1;
	char ch=getchar();
	while (ch<'0'||ch>'9') {
		if (ch=='-') f=-1;
		ch=getchar();
	}
	while (ch>='0'&&ch<='9') {
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return x*f;
}

#define N 5010
#define M 10010
int tc,t; // 5e4
int n, m;
int a[N]; // 1e9
//int w[N]; // 1,2
ll f[M];

struct cd {
	int a;
	int w;
} c[N];
operator<(cd x, cd y) {
	if (1LL*x.a*y.w==1LL*y.a*x.w) return x.a>y.a;
	return 1LL*x.a*y.w>1LL*y.a*x.w;
}

int tk;

inline int w(int x) {
	return (bool(tk&(1<<(x-1))))+1;
}

ll mrR() {
	int m0=m;
	ll res=0;
	for (int i=1; i<=n; ++i) {
		c[i].a=a[i];
		c[i].w=w(i);
	}
	sort(c+1, c+n+1);
	for (int i=1; i<=n; ++i) {
		if (m0>=c[i].w) {
			m0-=c[i].w;
			res+=c[i].a;
		}
	}
	return res;
}

ll solve() {
	for (int j=0; j<=m; ++j) f[j]=0;
	for (int i=1; i<=n; ++i) {
		for (int j=m; j>=w(i); --j) {
			f[j]=max(f[j], f[j-w(i)]+a[i]);
		}
	}
	ll res=0;
	for (int j=0; j<=m; ++j) res=max(res, f[j]);
	return res;
}

signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	tc=read(), t=read();
	while (t--) {
		n=read(), m=read();
		for (int i=1; i<=n; ++i) a[i]=read();
		
		int ans=0;
		for (tk=(1<<n)-1; tk>=0; --tk) {
			
//			for (int i=1; i<=n; ++i) {
//				fprintf(stderr, "w[%d]=%d ", i, w(i));
//			}
//			fprintf(stderr, "\nmrR=%lld solve=%lld\n", mrR(), solve());
			ans+=(mrR()==solve());
		}
		printf("%d\n", ans);
	}
	return 0;
}

