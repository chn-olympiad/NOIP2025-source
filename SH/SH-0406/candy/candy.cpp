#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1e5+9;
ll n,m,x[N],y[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(ll i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		y[i]+=x[i];
	}
	ll k=min_element(y+1,y+n+1)-y;
	sort(x+1,x+n+1);
	ll sum=0,ans=m/y[k]*2;
	for(ll i=1;i<=n;i++){
		sum+=x[i];
		ll res=i+((m-sum)/y[k])*2;	//please AC
		ans=max(ans,res);
	}
	printf("%lld",ans);
	return 0;
}
