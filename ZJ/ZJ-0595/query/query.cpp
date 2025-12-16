#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e4+10;
int n,Q;
int a[N],l,r,k[N];
ll s[N],ans;
ll Max(ll x,ll y)
{
	return x>y?x:y;
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;++i)
	  scanf("%d",&a[i]),s[i]=s[i-1]+a[i];
	scanf("%d",&Q);
	while(Q--)
	{
		scanf("%d%d",&l,&r);
		for(int i=1;i<=n;++i)
		{
			k[i]=-1e5-10;
			if(i<l) continue;
			else for(int j=max(1,i-r+1);j<=max(1,i-l+1);++j)
			  k[i]=Max(k[i],s[i]-s[j-1]);
			if(n-i+1<l) continue;
			else for(int j=min(i+l-1,n);j<=min(n,i+r-1);++j)
			  k[i]=Max(k[i],s[j]-s[i-1]);
		}
		for(int i=1;i<=n;++i)
		  printf("%d ",k[i]);
		ans=k[1];
		for(int i=2;i<=n;++i)
		  ans=ans^(k[i]*i);
		printf("%lld\n",ans);
	}
	return 0;
}
