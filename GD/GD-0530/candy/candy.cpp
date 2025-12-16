#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m,ans=0,sum=0;
ll x[100010],y[100010];
ll minn=1e18;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(ll i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		minn=min(minn,x[i]+y[i]);
	}
	sort(x+1,x+n+1);
	x[0]=0;
	for(ll i=0;i<=n;i++){
		sum+=x[i];
		if(sum>m) break;
		ans=max(ans,i+((m-sum)/minn)*2);
	}
	printf("%lld",ans);
	return 0;
} 
