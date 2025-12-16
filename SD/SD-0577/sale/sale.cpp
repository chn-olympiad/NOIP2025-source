#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int c,T;

signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		int ans=1;
		int n,m;
		cin>>n>>m;
		int x;
		for(int i=1;i<=n;i++) cin>>x;
		for(int i=1;i<=n;i++){
			ans=(ans*2)%mod;
		}
		cout<<ans<<endl;
	}

	return 0;
}

