#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
int a[100005],b[100005];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	int mn=0x3f3f3f3f3f3f3f3f;
	for(int i=1;i<=n;++i) scanf("%lld%lld",&a[i],&b[i]),mn=min(mn,a[i]+b[i]);
	sort(a+1,a+n+1);
	int ans=m/mn*2;
	for(int i=1;i<=n;++i){
		m-=a[i];
		if(m<0) break;
		ans=max(ans,i+m/mn*2);
	}
	printf("%lld\n",ans);
	return 0;
}