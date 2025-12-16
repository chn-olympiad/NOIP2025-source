#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int n,m,x[N],y[N],a[N],ans;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;++i){
		scanf("%lld%lld",&x[i],&y[i]);
		a[i]=x[i]+y[i];
	}
	sort(a+1,a+n+1);
	sort(x+1,x+n+1);
	int sum=0;
	ans=(m/a[1])*2;
	for(int i=1;i<=n;++i){
		sum+=x[i];
		int sy=m-sum;
		int o=sy/a[1];
		ans=max(ans,o*2+i);
	}
	printf("%lld",ans);
}
