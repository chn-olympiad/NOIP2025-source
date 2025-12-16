#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,a[114514],b[114514],ans,now,mn=1145141919810ll;
bool ok;
priority_queue<int,vector<int>,greater<int> > q;
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",a+i,b+i);
		mn=min(mn,a[i]+b[i]);
		q.push(a[i]);
	}
	now=ans=m/mn*2;
	m-=now*mn/2;
	while(!q.empty())
	{
		int x=q.top();
		q.pop();
		if(m>=x)
		{
			m-=x;
			now++;
		}
		else
		{
			q.push(x);
			break;
		}
	}
	ans=max(ans,now);
	for(int i=now/2;i>=0;i--)
	{
		now-=2;
		m+=mn;
		while(!q.empty())
		{
			int x=q.top();
			q.pop();
			if(x>=mn)
			{
				ok=true;
				break;
			}
			if(m>=x)
			{
				m-=x;
				now++;
			}
			else
			{
				q.push(x);
				break;
			}
		}
		ans=max(ans,now);
		if(ok)
		{
			break;
		}
	}
	printf("%lld\n",ans);
	return 0;
}
