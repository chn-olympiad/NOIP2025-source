#include<bits/stdc++.h>
using namespace std;
const int MOD=998244353;
long long c,t,n,m,a[5005];
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		long long ans=0;
		cin>>n>>m;
		int flag=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(i>1&&a[i]!=a[i-1])flag=1;
		}
		if(flag==0){
			ans=min(n,m)*a[1]%MOD;
			cout<<ans%MOD<<'\n';
		}
		else if(m==2){
			sort(a+1,a+n+1);
			for(int i=n;i>=n-m;i--){
				ans+=a[i];
				ans%=MOD;
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}
