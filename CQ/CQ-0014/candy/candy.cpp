#include<bits/stdc++.h>
#define ll long long
#define N 100005
using namespace std;
ll n,m,i,a[N],b[N],mx=0x3f3f3f3f3f3f3f3f,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(i=1;i<=n;i++) scanf("%lld%lld",&a[i],&b[i]),mx=min(mx,a[i]+b[i]);
	sort(a+1,a+n+1);
	for(i=0;i<=n;i++){
		if(m<0) break;
		ans = max(ans,i+(m/mx)*2);
		m -= a[i+1];
	}
	printf("%lld\n",ans);
	return 0;
}
