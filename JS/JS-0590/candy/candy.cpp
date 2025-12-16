#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+7;
int a[N],b[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m,mn=1e18,mx=0;
	scanf("%lld%lld",&n,&m);
	for (int i=1;i<=n;++i)
		scanf("%lld%lld",a+i,b+i),mn=min(mn,a[i]+b[i]);
	sort(a+1,a+n+1),mx=m/mn*2;
	for (int i=1;i<=n;++i){
		if (m<a[i]) break;
		m-=a[i],mx=max(mx,m/mn*2+i);
	}
	printf("%lld",mx);
	return 0;
}