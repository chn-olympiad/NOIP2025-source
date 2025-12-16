#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1e5+5;
ll n,m,ans,x[N],y[N],z;
bool pdd;
void pd(ll id,ll w,ll sum){
	if(id==n+1){
		ans=max(ans,sum);
		return ;
	}
	ll q=(m-w)/(x[id]+y[id]);
	ll p=(m-w)-q*(x[id]+y[id]);
	for(ll i=0;i<=q*2+(p>x[id]?1:0);i++){
		if(i&1){
			pd(id+1,w+(i>>1LL)*(x[id]+y[id])+x[id],sum+i);
		}
		else{
			pd(id+1,w+(i>>1LL)*(x[id]+y[id]),sum+i);
		}
	}
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	pdd=1;
	for(ll i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		if(x[i]!=y[i])
			pdd=0;
	}
	if(pdd){
		sort(x+1,x+1+n);
		printf("%lld\n",m/x[1]);
		return 0;
	}
	pd(1,0,0);
	printf("%lld\n",ans);
	return 0;
}
