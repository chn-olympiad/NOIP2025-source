#include<bits/stdc++.h>
#define int long long

using namespace std;

const int N = 5005, mod=998244353;

int c,t,n,m;
int arr[N];
pair<int,int> b[N];

int qmod(int n,int k) {
	if(k==0) return bool(n);
	if(k&1) return qmod(n*n%mod,k/2)*n%mod;
	else return qmod(n*n%mod,k/2);
}

void solve() {
	cin >> n >> m;
	for(int i=1;i<=n;++i) cin >> arr[i];
	sort(arr+1,arr+1+n);

	int ans = qmod(2,n);

	int cnt=0;
	if(c<=5) {
		for(int i=0;i<(1<<n);++i) {
			for(int j=1;j<=n;++j) {
				if(i&(1<<(j-1))) b[j] = {arr[j],2};
				else b[j] = {2*arr[j],1};
			}
			sort(b+1,b+1+n);
			cnt=m;int tot1=0,tot2=0,tot3=0;
			for(int j=n;j>=1;--j) {
				if(cnt==0) break;
				if(cnt>=b[j].second) {
					if(b[j].second==1) {
						if(tot3) tot1 = b[j].first/2;
						else tot2 = b[j].first/2;
					}
					cnt-=b[j].second;
				} else if(tot3==0) {
					tot3=b[j].first;
				}
			}
			if(tot2 && tot3>tot1+tot2) {
				ans = (ans-1+mod)%mod;
			}
		}
		cout << ans << '\n';
	}
}

signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> t;
	while(t--) solve();
	return 0;
}