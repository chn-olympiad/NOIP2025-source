#include<bits/stdc++.h>
#define LL long long
#define N 100005
using namespace std;
int n,x[N],y[N],mn(INT_MAX);
LL m,ret,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i(1);i<=n;++i){
		scanf("%d%d",&x[i],&y[i]);
		mn=min(mn,x[i]+y[i]);
	}
	sort(x+1,x+1+n);
	ans=m/mn*2;
	for(int i(1);i<=n;++i){
		m-=x[i];++ret;
		ans=max(ans,ret+m/mn*2);
	}
	printf("%lld\n",ans);
	return 0;
}
