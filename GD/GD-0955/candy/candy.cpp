#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const LL N=1e5+10,inf=1e10;
LL n,m,t[N],mn=inf;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		LL x,y; scanf("%lld%lld",&x,&y);
		t[i]=x;
		mn=min(mn,x+y);
	}
	sort(t+1,t+n+1);
	LL sum=0,ans=0;
	for(int i=0;i<=n;i++)
		sum+=t[i],ans=max(ans,i+(m-sum)/mn*2);
	printf("%lld",ans);
	return 0;
}
