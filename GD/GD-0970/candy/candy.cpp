#include<iostream>
#include<cstdio>
#include<algorithm>
#define ll long long
using namespace std;
ll n,m,x[100005],y[100005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(ll i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		y[i]+=x[i]; 
	}
	sort(y+1,y+1+n);
	sort(x+1,x+1+n);
	ll ans=(m/y[1])*2;
	for(ll i=1;i<=n;i++){
		if(x[i]>m)break;
		m-=x[i];
		ans=max(ans,i+(m/y[1])*2);
	}
	printf("%lld",ans);
	return 0;
}
