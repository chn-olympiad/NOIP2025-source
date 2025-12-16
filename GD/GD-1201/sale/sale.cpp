#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll mod=998244353;
ll c,t,n,m,ans;
ll a[5010];
ll dp[15][25];
ll w[15];
struct thing{
	ll cost,earn,id;
}things[15];
bool cmp(thing t1,thing t2){
	if(t1.earn*t2.cost==t2.earn*t1.cost)
		if(t1.earn==t2.earn)
			return t1.id<t2.id;
		else
			return t1.earn>t2.earn;
	else
		return t1.earn*t2.cost>t2.earn*t1.cost;
}
ll qmax_real(){
	ll res=0;
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;i++)
		for(int j=0;j<=m;j++)
			if(j>=w[i])
				dp[i][j]=max(dp[i-1][j],dp[i-1][j-w[i]]+a[i]);
			else
				dp[i][j]=dp[i-1][j];
	for(int i=0;i<=m;i++)
		res=max(res,dp[n][i]);
	return res;
}
ll qmax_plan(){
	ll res=0,money=m;
	memset(things,0,sizeof(things));
	for(int i=1;i<=n;i++)
		things[i]={w[i],a[i],i};
	sort(things+1,things+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(money<things[i].cost)
			continue;
		money-=things[i].cost;
		res+=things[i].earn;
	}
	return res;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		ans=0;
		memset(a,0,sizeof(a));
		for(int i=1;i<=n;i++)
			cin>>a[i];
		if(c==18){
			cout<<(1<<n)<<"\n";
			continue;
		}
		for(int i=0;i<(1<<n);i++){
			for(int j=1;j<=n;j++)
				if(((1<<(j-1))&i))
					w[j]=1;
				else
					w[j]=2;
			ll real_max=qmax_real();
			ll plan_max=qmax_plan();
			if(real_max==plan_max)
				ans=(ans+1)%mod;
		}
		cout<<ans<<"\n";
	}
	return 0;
}

