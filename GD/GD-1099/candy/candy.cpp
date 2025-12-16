#include<bits/stdc++.h>
using namespace std;
#define int long long
int m,n,ans,tot[100005],x[100005];

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		int y;
		cin>>x[i]>>y;
		tot[i]=x[i]+y;
	}
	sort(tot+1,tot+n+1);
	ans=(m/tot[1])*2,m%=tot[1];
	sort(x+1,x+1+n);
	for(int i=1;i<=n;i++){
		if(m>=x[i]) ans++,m-=x[i];
		else if(i!=n&&x[i]+x[i+1]<=tot[1]) m+=tot[1]-x[i]-x[i+1],i++;
	}
	cout<<ans;
	return 0;
}
