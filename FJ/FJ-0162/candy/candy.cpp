#include<bits/stdc++.h>
using namespace std;
int n,a1[110000],a2[110000],s[110000],minn=INT_MAX;
long long m,tot,ans;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	priority_queue<int, vector<int>, greater<int> > q;
	for(int i=1;i<=n;i++)
	{
		scanf("%d%d",&a1[i],&a2[i]);
		minn=min(minn,a1[i]+a2[i]);
	}
	for(int i=1;i<=n;i++)
	  if(a1[i]<minn)
	  {
	  	tot+=a1[i];
		q.push(a1[i]);
	  }
	//if(m>=tot) ans+=floor((m-tot)/minn)*2;
	//m-=ans/2*minn;
	int x,y;
	//printf("%lld %d %lld\n",m,minn,ans);
	while(m>0&&!q.empty())
	{
		x=q.top();q.pop();
		if(q.empty()) break;
		y=q.top();q.pop();
		//printf("%d %d ",x,y);
		if(m<min(x+y,minn))
		{
			ans+=(m>=x);
			printf("%lld\n",ans);
			return 0;
		}
		if(x+y<minn)
		{
			ans+=2;
			m-=x+y;
		}
		else break;
	}
	if(m>=minn)
	{
		ans+=(m-(m%minn))/minn*2;
		m=m%minn;
	}
	if(m>=x) {
		ans++;
		m-=x;
	}
	printf("%lld\n",ans);
	return 0;
}
