#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,x[100002],y[100001],msco;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	msco=2e9+1;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		msco=min(msco,x[i]+y[i]);
	}
	sort(x+1,x+n+1);
	int j=1,ans=0,nans=(m/msco)*2;
	int lfm=m%msco;
	for(int i=nans/2;i>=0;i--){
		while(j<=n&&lfm>=x[j]){
			lfm-=x[j];
			j++;
			nans++;
		}
		ans=max(ans,nans);
		lfm+=msco;
		nans-=2;
		if(j>n||!lfm>=x[j]) break;
	}
	cout<<ans;
	return 0;
}
