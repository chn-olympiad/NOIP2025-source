#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,x[100009],y[100009],mint=1e18;

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>x[i]>>y[i],mint=min(mint,x[i]+y[i]);
	sort(x+1,x+n+1);
	for(int i=1;i<=n;i++) x[i]+=x[i-1];
	int l=0,r=m/mint-1,ans=0;
	for(int i=0;i<=n;i++){
		if(m<x[i]) break;
		ans=max(ans,i+(m-x[i])/mint*2);
	}
	cout<<ans;
	return 0;
}
