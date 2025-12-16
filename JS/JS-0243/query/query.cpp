#include<bits/stdc++.h>
using namespace std;
long long mod=1e9+1,ans;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	int n,q,l[1025],r[1025],a[50001];
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	
	cin>>q;
	for(int i=1;i<=q;i++) cin>>l[i]>>r[i];
	
	ans=a[1];
	for(int i=2;i<=n;i++) ans^=(mod+((i*a[i])%mod))%mod;
	
	cout<<ans<<'\n';
	
	return 0;
}
		
