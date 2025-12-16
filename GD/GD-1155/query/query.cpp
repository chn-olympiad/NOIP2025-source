#include <bits/stdc++.h>
#define pii pair <int, int>
#define ll long long
#define ull unsigned long long
using namespace std;

const int N=5e4+10;
const ll inf=1e17;
int T=1, n, a[N], lg[N], q;
ll sum[N], st[N*2][17], k[N];

ll ask(int l, int r) {
	if(l>r) return 0;
	int k=lg[r-l+1];
	return max(st[l][k], st[r-(1<<k)+1][k]);
}

void solve() {
	cin>>n;
	for(int i=1; i<=n; i++) lg[i]=log2(i);
	for(int i=1; i<=n; i++) cin>>a[i], sum[i]=sum[i-1]+a[i], st[i][0]=sum[i];
	for(int i=1; i<=16; i++) {
		for(int j=1; j<=n; j++) st[j][i]=max(st[j][i-1], st[j+(1<<i-1)][i-1]);
	}
//	for(int i=1; i<=n; i++) cout<<sum[i]<<' '; cout<<'\n';
	cin>>q;
	while(q--) {
		int l, r; cin>>l>>r;
		for(int i=1; i<=n; i++) k[i]=-inf;
		for(int i=1; i<=n; i++) {
			for(int j=1; j<=i; j++) {
				if(j+r-1<i||j+l-1>n) continue;
//				cout<<i<<' '<<j<<' '<<max(j+l-1, i)<<' '<<j+r-1<<' '<<l<<' '<<r<<'\n';
				k[i]=max(k[i], ask(max(j+l-1, i), min(j+r-1, n))-sum[j-1]);
//				cout<<ask(max(j+l-1, i), max(j+r-1, i))-sum[j-1]<<'\n';
			}
//			cout<<k[i]<<'\n';
		}
//		cout<<'\n';
		ull ans=0;
		for(int i=1; i<=n; i++) {
			ull t=i*k[i];
			ans=ans^t;
		}
		cout<<ans<<'\n';
	}
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	while(T--) solve();
	return 0;
}

