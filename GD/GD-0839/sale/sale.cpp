#include<bits/stdc++.h>

using namespace std;
const int N = 5e4+5;

long long c,T,n,m,a[N],ans=1;

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for (int i=1;i<=n;i++)
			cin>>a[i],ans=(ans*2)%998244353;
		cout<<ans%998244353;
	}
	
	return 0;
}
