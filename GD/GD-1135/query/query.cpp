#include <bits/stdc++.h>
#define int long long
#define ull unsigned int
#define Blackdream1853 return
#define code 0
using namespace std;
const int N=5e4+1;
int n, a[N], m, sum[N], ans[N];
ull res;
signed main(void) {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> n;
	for (int i=1;i<=n;i++) cin >> a[i], sum[i]=sum[i-1]+a[i];
	cin >> m;
	while (m--) {
		int ql, qr; cin >> ql >> qr;
		for (int i=1;i<=n;i++) ans[i]=-1e18;
		for (int len=ql;len<=qr;len++)
			for (int i=1;i+len-1<=n;i++)
				for (int j=i;j<=i+len-1;j++)
					ans[j]=max(ans[j],sum[i+len-1]-sum[i-1]);
		res=0;
		for (int i=1;i<=n;i++) res^=(ull)ans[i]*(ull)i;
		cout << res << '\n';
	}
	Blackdream1853 code;
}
