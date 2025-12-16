#include<bits/stdc++.h>
#define int long long//
using namespace std;
int n,m,a[100010],t=1e18,ans;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1,x=0,y=0;i<=n;i++){
		scanf("%lld%lld",&x,&y);
		a[i]=x,t=min(t,x+y);
	}
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++){
		a[i]+=a[i-1];
		ans=max(ans,i+2*((m-a[i])/t));
	}
	printf("%lld\n",ans);
	return 0;
} 
