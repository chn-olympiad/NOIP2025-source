#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MaxN=100010;
ll n,m,ans;
ll a[MaxN];
int main(){
	ll rx=0x3f3f3f3f3f3f3f3f,ry;
	//*/
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	//*/
	scanf("%lld%lld",&n,&m);
	for(ll i=1;i<=n;i++){
		scanf("%lld%lld",a+i,&ry);
		rx=min(rx,a[i]+ry);
	}
	sort(a+1,a+n+1);
	for(ry=1;(ry<n)&&((a[ry]+a[ry+1])<rx)&&(a[ry]<=m);ry++){
		m-=a[ry];
		ans++;
	}
	ans+=((m/rx)<<1);
	m%=rx;
	for(;(ry<=n)&&(a[ry]<=m);ry++){
		m-=a[ry];
		ans++;
	}
	printf("%lld",ans);
	fclose(stdin);
	fclose(stdout);
	return 0;
}
