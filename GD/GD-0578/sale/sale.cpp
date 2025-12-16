#include<bits/stdc++.h>
using namespace std;
int n,m;
#define int long long
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		int ans=1;
		for(int i=1;i<=n;i++){
			cin>>m;
			ans=ans*2%998244353;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
