#include <bits/stdc++.h>
#define ll long long
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define per(i,a,b) for(int i=(a);i>=(b);i--)
using namespace std;
const ll N=1e5+10,inf=1e18;
ll x[N],y[N],a[N],pre[N];
ll n,ans,M,mina=inf,ans2;

ll cal(ll j){
	ll m=M;
	ll res=(m/mina)-j;
	res*=2ll;
	m%=mina,m+=j*mina;
	ll pos=upper_bound(pre+1,pre+n+1,m)-pre;
	res+=pos-1;	
	return res;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&M);
	rep(i,1,n){
		scanf("%lld%lld",&x[i],&y[i]);
		a[i]=x[i]+y[i];
		mina=min(mina,a[i]);
	}
	sort(x+1,x+n+1);
	rep(i,1,n) pre[i]=pre[i-1]+x[i];
	pre[n+1]=inf+10;
	ll l=0,r=M/mina;
	while(r-l>=1){
		ll lmid=(l+l+r)/3,rmid=(l+r+r)/3; 
		ans=max(ans,cal((l+r)/2));
		if(cal(lmid)<=cal(rmid)) ans=max(ans,cal(rmid)),l=lmid+1;
		else r=rmid-1,ans=max(ans,cal(lmid));
	}
	printf("%lld",ans);
	return 0; 
}
