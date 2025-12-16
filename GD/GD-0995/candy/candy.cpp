#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll const maxn=100000;
ll n,m;
struct node{
	ll x,y;
};
node a[maxn+1];
ll const inf=1e18;
ll s=inf;
ll ans;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(ll i=1;i<=n;i++){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		s=min(s,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1,[](node a,node b){
		return a.x<b.x;
	});
	ll sum=0;
	ans=m/s*2;
	for(ll i=1;i<=n;i++){
		sum+=a[i].x;
		ans=max(ans,i+(m-sum)/s*2);
	}
	printf("%lld",ans);
	
	
	
	return 0;
}
