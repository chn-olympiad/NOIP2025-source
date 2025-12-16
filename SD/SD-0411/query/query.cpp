#include <iostream>
#include <cstdio>
#include <cstring>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;

#define int ll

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

#define N 3010
#define INF 0x7f7f7f7f7f7f7f7fLL
int n;
int a[N];
int s[N];
int ans[N][N]; // len, idx

void solve(int len) {
	for (int l=1; l<=n-len+1; ++l) {
		int r=l+len-1;
		int sum=s[r]-s[l-1];
		for (int i=l; i<=r; ++i) ans[len][i]=max(ans[len][i],sum);
	}
}

signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	n=read();
	for (int i=1; i<=n; ++i) for (int j=1; j<=n; ++j) ans[i][j]=-INF;
	
	for (int i=1; i<=n; ++i) a[i]=read(), s[i]=s[i-1]+a[i];
	for (int i=1; i<=n; ++i) solve(i);
	int q=read();
	
	while (q--) {
		int l=read(), r=read();
		ull res=0;
		for (int i=1; i<=n; ++i) {
			int k=-INF;
			for (int len=l; len<=r; ++len) {
				k=max(k, ans[len][i]);
			}
			res^=(1ULL*i*k);
		}
		printf("%llu\n", res);
	}
	return 0;
}

