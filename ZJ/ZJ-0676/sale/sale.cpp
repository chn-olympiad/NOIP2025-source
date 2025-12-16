#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
long long ans=1,n,m;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		ans=1;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			ans*=2;
			ans%=mod;	
		}
		cout<<ans<<endl;
	}
	return 0;
}
