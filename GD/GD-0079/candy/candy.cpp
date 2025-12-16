#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m,mina=1e18,ans,a[N],b[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++) scanf("%lld%lld",&a[i],&b[i]),mina=min(mina,a[i]+b[i]);
	sort(a+1,a+n+1);
	ans=m/mina*2;
	for(int i=1;i<=n;i++){
		a[i]+=a[i-1];
		if(a[i]>m) break;
		ans=max(ans,i+(m-a[i])/mina*2);
	}
	printf("%lld",ans);
	return 0;
}
