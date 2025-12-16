#include<bits/stdc++.h>
using namespace std;
int n,x[100005],y[100005],w[100005],e[100005];
long long m;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	double g=0;
	long long ans=0;
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++)
		scanf("%d%d",&x[i],&y[i]),w[i]=x[i]+y[i],e[i]=x[i];
	sort(w+1,w+1+n),g=w[1]*1.0/2;
	sort(e+1,e+1+n);
	for(int i=1;i<=n;i++)
	{
		if(e[i]>g)
		{
			ans+=m/w[1]*2;
			m%=w[1];
			if(m>=e[i]||(i>1&&m+e[i-1]>=w[1]))
				ans++;
			printf("%lld",ans);
			return 0;
		}
		if(m>=e[i])
			m-=e[i],ans++;
		else
		{
			printf("%lld",ans);
			return 0;
		}
	}
	ans+=m/w[1]*2;
	m%=w[1];
	if(m+e[n]>=w[1])
		ans++;
	printf("%lld",ans);
	return 0;
} 
