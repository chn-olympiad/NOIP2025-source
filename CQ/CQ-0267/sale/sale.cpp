#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		int n,m,ans=1;
		cin>n>>m;
		while(n--){
			cin>>m;
			ans=ans*2%998244353;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
