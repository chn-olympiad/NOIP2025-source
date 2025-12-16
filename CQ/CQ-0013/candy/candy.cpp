#include<bits/stdc++.h> 
using namespace std;
#define N 100005
#define ll long long
int n;
ll m,mn=1e18;
ll a[N];
ll run(ll m){
	ll ans=0;
	for(int i=1;i<=n;i++)if(m>=a[i])m-=a[i],++ans;
	return ans;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++){
		ll x,y;
		scanf("%lld%lld",&x,&y);
		a[i]=x;
		mn=min(mn,x+y);
	}
	sort(a+1,a+1+n);
	ll rm=m;
	for(int i=1;i<=n;i++)if(a[i]*2<=mn&&m>=a[i])rm-=a[i];
	ll c=rm/mn,ans=run(m-c*mn)+c*2;
	if((c+1)*mn<=m)ans=max(ans,run(m-(c+1)*mn)+(c+1)*2);
	printf("%lld\n",ans);
}
