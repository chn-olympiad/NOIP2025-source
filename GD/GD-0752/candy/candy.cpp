#include<bits/stdc++.h>
using namespace std;
long long n,m,x[100005],y[100005],mi=1e18,ma,ans;
int k;
priority_queue<long long> q;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&x[i],&y[i]);
		if(x[i]+y[i]<mi)
		{
			mi=x[i]+y[i];
			ma=y[i];
			k=i; 
		}
		else if(x[i]+y[i]==mi&&y[i]>ma)
		{
			ma=y[i];
			k=i;
		}
	}
	for(int i=1;i<=n;i++)
	{
		if(x[i]*2<=mi)
			q.push(-x[i]);
	}
	while(!q.empty())
	{
		if(m+q.top()>=0)
		{
			m+=q.top();
			ans++;
		}
		q.pop();
	}
	if(y[k]>=x[k]&&m-y[k]>=0)
	{
		m-=y[k];
		ans++;
	}
	ans+=m/mi*2;
	printf("%lld\n",ans);
	return 0;
}
