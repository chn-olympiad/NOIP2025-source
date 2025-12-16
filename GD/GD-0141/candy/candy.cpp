#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m,ans,mn=1e18,a[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		int b;scanf("%lld%lld",&a[i],&b);
		mn=min(mn,a[i]+b);
	}
	sort(a+1,a+n+1);
	ans=m/mn*2;
	for(int i=1;i<=n;i++){
		m-=a[i];
		if(m<0)break;
		ans=max(ans,m/mn*2+i);
	}
	printf("%lld",ans);
	
	return 0;
} 
