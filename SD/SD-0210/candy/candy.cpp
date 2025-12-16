#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,x[100010],y[100010],minn,ans;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	minn=2e9+7;
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",x+i,y+i);
		minn=min(minn,x[i]+y[i]);
	}
	int cnt=m/minn;
	m%=minn;
	sort(x+1,x+n+1);
	for(int i=1;i<=n;i++) x[i]+=x[i-1];
	while(cnt>=0){
		int l=upper_bound(x+1,x+n+1,m)-x;
		if(!l) break;
		ans=max(ans,cnt*2+l-1);
		cnt--;
		m+=minn;
	}
	printf("%lld",ans);
	return 0;
}
