#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5;
ll n,m,x[N],y[N],s[N],ans;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(ll i=1;i<=n;i++)scanf("%lld%lld",&x[i],&y[i]),s[i]=x[i]+y[i];
	sort(s+1,s+n+1);
	sort(x+1,x+n+1);
	ans=m/s[1]*2;
	for(ll i=1;i<=n;i++){
		m-=x[i];
		if(m<0)break;
		ans=max(ans,i+m/s[1]*2);
	}
	printf("%lld\n",ans);
	return 0;
} 
