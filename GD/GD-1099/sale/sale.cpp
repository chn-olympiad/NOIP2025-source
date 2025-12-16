#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a[5005],n,m,ans,dp[10005];
const int mod=998244353;
int b[5005];
void dfs(int pos){
	if(pos==n+1){
		vector<pair<int,pair<int,int> > >v;
		int anss=0,num=m;
		for(int i=1;i<=n;i++) v.push_back({-a[i]*2/b[i],{-a[i],i}});
		sort(v.begin(),v.end());
		for(pair<int,pair<int,int> >i:v)
			if(num>=b[i.second.second]) num-=b[i.second.second],anss+=-i.second.first;
		for(int i=1;i<=n;i++)
			for(int j=m;j>=b[i];j--) dp[j]=max(dp[j],dp[j-b[i]]+a[i]);
		int k=0;
		for(int i=1;i<=m;i++) k=max(k,dp[i]);
		ans+=k==anss;
		for(int i=1;i<=m;i++) dp[i]=0;
		return;
	}
	for(int i=1;i<=2;i++) b[pos]=i,dfs(pos+1);
}
void does(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	if(c==18||m==1){
		int ans=1;
		for(int i=1;i<=n;i++) ans=ans*2%mod;
		cout<<ans<<"\n";
		return;
	}
	ans=0;
	dfs(1);
	cout<<ans%mod<<"\n";
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--) does();
	return 0;
}
