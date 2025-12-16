#include<bits/stdc++.h>
using namespace std;
int n;
long long m,x[100005],y,minn=LONG_LONG_MAX;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d %lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y);
		minn=min(minn,x[i]+y);
	}
	sort(x+1,x+n+1);
	long long ans=m/minn*2;
	for(int i=1;i<=n;i++){
		m-=x[i];
		ans=max(ans,i+m/minn*2);
	}
	printf("%lld",ans);
	return 0;
}
