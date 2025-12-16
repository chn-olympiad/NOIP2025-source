#include<bits/stdc++.h>
#define fi first
#define se second
using namespace std;
typedef long long ll;
const int maxn=1e5+5;
int n;ll m,a[maxn],b[maxn];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	ll mn=1e18;
	for(int i=1;i<=n;++i){
		scanf("%lld%lld",&a[i],&b[i]);
		mn=min(mn,a[i]+b[i]);
	}
	priority_queue<ll,vector<ll>,greater<ll>>q;
	for(int i=1;i<=n;++i){
		q.push(a[i]);
	}
	ll ans=m/mn*2;ll now=0;
	for(;!q.empty();){
		ll x=q.top();q.pop();
		if(m<x) break;
		++now;m-=x;
		ans=max(ans,now+(m/mn*2));
	}
	printf("%lld\n",ans);
	return 0;
}
/*
Goodbye,OI.
Goodbye,SuperCowHorse.
*/
