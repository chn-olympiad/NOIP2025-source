#include<bits/stdc++.h>
using namespace std;
const int MAXN=1e5+10;
int n;
bool tick=false;
long long m;
long long x[MAXN],y[MAXN];
long long f[MAXN],ans;
void other()
{
	sort(x+1,x+n+1);
	printf("%lld",m/x[1]); 
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d %lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%d %d",&x[i],&y[i]);
		if(x[i]!=y[i]) tick=true;
	}
	if(!tick)
	{
		other();
		return 0;
	}
	for(int i=1;i<=n;i++)
	{
		long long sum=(x[i]+y[i]);
		for(long long j=m;j>=x[i];j--)
		{
			long long t=j/sum;
			bool flag=false;
			if(t*sum+x[i]<=j) flag=true;
			for(int k=0;k<=t;k++)
			{
				f[j]=max(f[j],f[j-k*sum]+k*2);
			}
			f[j]=max(f[j],f[j-x[i]]+1);
			f[j]=max(f[j],f[j-(t*sum+flag*x[i])]+t*2+flag);
			ans=max(ans,f[j]);
		}
	}
	printf("%lld",ans);
	return 0;
}
