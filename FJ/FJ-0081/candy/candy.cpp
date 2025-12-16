#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5;
int n;
ll m,ans;
ll x[N],y[N],f[N];
priority_queue< pair<ll,int> > q;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++) scanf("%lld%lld",&x[i],&y[i]);
	if(m<=10000)
	{
		for(int i=1;i<=n;i++)
		{
			if(x[i]+y[i]<=m)
			{
				for(int j=x[i]+y[i];j<=m;j++) f[j]=max(f[j],f[j-x[i]-y[i]]+2);
			}
			if(x[i]<=m)
			{
				for(int j=m;j>=x[i];j--) f[j]=max(f[j],f[j-x[i]]+1);
			}
		}
		for(int i=0;i<=m;i++) ans=max(ans,f[i]);
		printf("%lld",ans);
	}
	else
	{
		int fl=1;
		for(int i=1;i<=n;i++) if(x[i]!=y[i]) fl=0;
		if(fl==1)
		{
			for(int i=1;i<=n;i++) ans=max(ans,m/x[i]);
			printf("%lld",ans);
		}
		else
		{
			ll mm=m; int pos=0; ll val=1e18;
			for(int i=1;i<=n;i++)
			{
				if(m/(x[i]+y[i])*2ll>ans) pos=i,val=x[i]+y[i],ans=m/(x[i]+y[i])*2ll,mm=m-(m/(x[i]+y[i]))*(x[i]+y[i]);
				else if(m/(x[i]+y[i])*2ll==ans)
				{
					if(val>x[i]+y[i]) pos=i,val=x[i]+y[i],mm=m-(m/(x[i]+y[i]))*(x[i]+y[i]);
				}
			}
			for(int i=1;i<=n;i++) q.push({-x[i],i});
			m=mm; int now=0;
			while(!q.empty())
			{
				ll t=-q.top().first; int id=q.top().second;
				if(m>=t)
				{
					if(id==pos)
					{
						if(now)
						{
							q.pop(); break;
						}
						now^=1;
					}
					q.pop(),m-=t,ans++;
				}
				else
				{
					if(!now)
					{
						if(y[pos]<=t) break;
						else if(id==pos)
						{
							q.pop(); continue;
						}
						else m+=y[pos]-t,now^=1,q.pop();
					}
					else
					{
						if(x[pos]<=t) break;
						else if(id==pos)
						{
							q.pop(); continue;
						}
						else m+=x[pos]-t,now^=1,q.pop();
					}
					//break;
				}
			}
			printf("%lld",ans);
		}
	}
	return 0;
}
