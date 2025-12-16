#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=998244353;
ll ko(ll m){
	if(m==1) return 2;
	ll suma=ko(m/2);
	ll sumb=ko((m+1)/2);
	return (suma*sumb)%mod;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		bool flag=0;
		int x;
		cin>>x;
		for(int i=2;i<=n;i++){
			int y;
			cin>>y;
			if(y!=x) flag=1;
		}
		if(!flag){
			cout<<ko(n);
		}
	}
	return 0;
}
