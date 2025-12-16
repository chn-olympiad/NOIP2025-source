#include<bits/stdc++.h>
using namespace std;
long long n,m,a[100005],b[100005];
struct node
{
	long long a,b;
}t[100005];
priority_queue<long long >q;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	long long s=1e15,ans=0;
	for(long long i=1;i<=n;i++)
	{
		scanf("%lld%lld",&t[i].a,&t[i].b);
		s=min(t[i].a+t[i].b,s);
		q.push(-t[i].a);
	}
	ans=(m/s)*2;
	m=m%s;
	long long h=ans;
	while(!q.empty())
	{
		long long u=-q.top();
		q.pop();
		if(u>s)
			break;
		m-=u;
		if(m<0)
		{
			m+=s;
			h-=2;
		}	
		h++;
		ans=max(ans,h);
	}
	printf("%lld",ans);
	return 0;
}
