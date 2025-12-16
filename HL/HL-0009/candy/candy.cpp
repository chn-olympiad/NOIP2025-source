#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5;
const ll INF=1e18;
ll x[N],y[N],minz=INF,S[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ll n,m;
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		minz=min(minz,x[i]+y[i]);
	}
	sort(x+1,x+n+1);
	ll ans=-1;
	for(int i=1;i<=n;i++) S[i]=S[i-1]+x[i];
	for(int i=0;i<=n;i++) ans=max(ans,(m-S[i])/minz*2+i);
	printf("%lld",ans);
	return 0;
}