#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const ll N=1e5+10;
ll n,m,cx[N],cz=INT_MAX,s,zs,zy;
bool o;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(ll i=1;i<=n;i++){
		ll y;
		scanf("%lld%lld",&cx[i],&y);
		if(cx[i]+y<cz){
			cz=cx[i]+y;
			zy=y;
			zs=cx[i];
		}
	}
	cx[n+1]=cz/2;
	sort(cx+1,cx+n+2);
	cz=upper_bound(cx+1,cx+n+2,cz/2)-cx-1;
	for(ll i=1;i<cz&&m>=cx[i];i++){
		m-=cx[i];
		++s;
	}
	while(m>=(o?zy:zs)){
		m-=(o?zy:zs);
		++s;
		o^=true;
	}
	printf("%lld",s);
	return 0;
}
