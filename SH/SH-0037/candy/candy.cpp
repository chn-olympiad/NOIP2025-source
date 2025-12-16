#include<bits/stdc++.h>
using namespace std;
#define pii pair<int,int>
#define fi first
#define se second
#define mp make_pair
#define ll long long
int n;
ll m,res;
pii a[100005];
bool cmp(pii x,pii y){
	if(x.fi+x.se!=y.fi+y.se)return x.fi+x.se<y.fi+y.se;
	else return x.fi<y.fi;
}
bool cmp2(pii x,pii y){
	return x.fi<y.fi;
}
ll calc(ll la){
	ll sum=la/(a[1].fi+a[1].se);sum*=2;
	if(la%(a[1].fi+a[1].se)>=a[1].fi)sum++;
	return sum;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++)scanf("%d%d",&a[i].fi,&a[i].se);
	sort(a+1,a+1+n,cmp);
	sort(a+2,a+1+n,cmp2);
	res=calc(m);
	for(int i=2;i<=n;i++){
		m-=a[i].fi;
		if(m<0)continue;
		res=max(res,calc(m)+i-1);
	}
	printf("%lld\n",res);
	return 0;
}
