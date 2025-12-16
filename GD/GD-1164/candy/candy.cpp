#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,mm,m,x[100005],y[100005],sum[100005],minn=1e10,ans,k,aans;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	mm=m;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		minn=min(minn,x[i]+y[i]);
	}
	sort(x+1,x+1+n);
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+x[i];
	}
	int tmp=m/minn;
	m-=minn*tmp;
	ans+=tmp*2ll;
	aans=ans;
	for(int i=1;i<=n;i++){
		if(sum[i]>mm)break;
		aans=max(aans,i-(sum[i]-m+minn-1ll)/minn*2ll+ans);
	}
	printf("%lld",aans);
	return 0;
}
