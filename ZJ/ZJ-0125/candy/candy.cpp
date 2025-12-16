#include<cstdio>
#include<algorithm>
#define ll long long
using namespace std;
const int N=1e5+5;
const ll INF=2e9+5;
int n;
ll m,sum,ans,k,cmin=INF,x[N],y,now;
ll Min(ll x,ll y){
	return x<y?x:y;
}
ll Max(ll x,ll y){
	return x>y?x:y;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;++i){
		scanf("%lld%lld",&x[i],&y);
		sum=x[i]+y;
		cmin=Min(cmin,sum);
	}
	sort(x+1,x+n+1);
	for(int i=1;i<=n;++i)
		x[i]+=x[i-1];
	for(int i=0;i<=n;++i){
		if(x[i]>m) break;
		sum=m-x[i];
		sum/=cmin;
		now=i+sum*2ll;
		ans=Max(ans,now);
	}
	printf("%lld",ans);
	return 0;
}
