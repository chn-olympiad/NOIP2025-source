#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+10;
int a[N];
signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) {
		int n,m;
		cin>>n>>m;
		for(int i=1; i<=n; i++) cin>>a[i];
		long long ans=1;
		for(int i=1; i<=n; i++) ans*=2,ans%=998244353;
		cout<<ans;
	}
	return 0;
}


