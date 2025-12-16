#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=1e5+500;
int n,m,a[maxn],ans,k=4e18;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1,x;i<=n;i++)
		scanf("%lld%lld",&a[i],&x),k=min(k,a[i]+x);
	sort(a+1,a+1+n);
	for(int i=1;i<=n;i++)a[i]+=a[i-1];
	for(int i=0;i<=n;i++)
		if(m>=a[i])ans=max(ans,i+(m-a[i])/k*2);
	printf("%lld",ans);
	return 0;
}