#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll x[100005],y[100005];
ll dpm[100005];
inline ll max(ll &a,ll &b){return a>b?a:b;}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ll n,m;cin>>n>>m;
	bool AaA=1,BbB=1;
	for(int i=1;i<=n;++i){
		cin>>x[i]>>y[i];
		if(x[i]!=y[i])AaA=0;
		if(x[i]<y[i])BbB=0;
	}
if(0){
	for(int i=1;i<=n;++i)y[i]+=x[i];
	for(int i=1;i<=n;++i)
		for(int j=m;j>=x[i];--j)
			dpm[j]=max(dpm[j],dpm[j-x[i]]+1);
//	cout<<dpm[1]
	for(int i=1;i<=n;++i)
		for(int j=y[i];j<=m;++j)
			dpm[j]=max(dpm[j],dpm[j-y[i]]+2);
	ll ans=0;
	for(int i=m;i>=1;--i)
		ans=max(ans,dpm[i]);
	cout<<ans;
	return 0;
}
if(AaA==1){
	ll minn=x[1];
	for(int i=2;i<=n;++i)minn=min(minn,x[i]);
	cout<<m/minn;
	return 0;
}
if(BbB==1){
	for(int i=1;i<=n;++i)y[i]+=x[i];
	ll minn=y[1];
	for(int i=2;i<=n;++i)minn=min(minn,y[i]);
	cout<<m/minn*2;
	
}
	return 0;
}
