#include<bits/stdc++.h>
using namespace std;
using ll=long long;

const int N=5e3+10;
int a[N];

int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);

	int c,t;
	cin>>c>>t;
	while(t--) {
		ll n,m,ans=0;
		cin>>n>>m;
		
		for(int i=1; i<=n; ++i)cin>>a[i];
		ans=(1<<n);
		cout<<ans%998244353<<'\n';
	}
	return 0;
}

