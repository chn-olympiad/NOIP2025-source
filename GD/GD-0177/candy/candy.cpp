#include<bits/stdc++.h>
using namespace std;
#define N 100005
#define int long long
int n,m,i,j,ans,mn=1e18;
struct ren{
	int a,b;
}d[N];
bool cmp(ren x,ren y){
	return x.a < y.a;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(i=1;i<=n;i++){
		scanf("%lld%lld",&d[i].a,&d[i].b);
		mn=min(mn,d[i].a+d[i].b);
	}
	sort(d+1,d+1+n,cmp);
	int s=0;
	ans=max(ans,m/mn*2ll);
	for(i=1;i<=n;i++){
		s+=d[i].a;
		if(s>m) break;
		ans=max(ans,i+(m-s)/mn*2ll);
	}
	printf("%lld\n",ans);
	return 0;
}
