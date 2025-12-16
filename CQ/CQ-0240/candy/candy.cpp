#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m,x[100005],y[100005],mn=(1ll<<62),ans=0;
int main() {
	ios::sync_with_stdio(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		mn=min(mn,x[i]+y[i]);
	}
	sort(x+1,x+1+n);
	for(int i=1;i<=n;i+=2)if(x[i]+x[i+1]<=mn&&m>=x[i]+x[i+1])ans+=2,m-=x[i]+x[i+1],x[i]=x[i+1]=(1ll<<62);
	ans+=m/mn*2;
	m%=mn;
	for(int i=1;i<=n;i++)if(x[i]<=m)ans++,m-=x[i];
	cout<<ans;
	return 0;
}

