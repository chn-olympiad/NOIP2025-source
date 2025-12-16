#include<bits/stdc++.h>
using namespace std;
long long n,m,x,y,tmp,ans=0;
struct node
{
	long long x,y,id,flag=0;
}c[100010];
long long cmp1(node p,node q)
{
	return p.x+p.y<q.x+q.y;
}
long long cmp2(node p,node q)
{
	return p.x<q.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(long long i=1;i<=n;i++)
	{
		scanf("%lld%lld",&x,&y);
		c[i].x=x;
		c[i].y=y;
		c[i].id=i;
	}
	sort(c+1,c+n+1,cmp1);
	tmp=c[1].x+c[1].y;
	sort(c+1,c+n+1,cmp2);
	for(long long i=1;i<=n;i++)
	{
		if(c[i].x*2<=tmp)
		{
			ans++;
			m-=c[i].x;
			c[i].flag=1;
//			cout<<i<<" "<<c[i].x<<endl;
		}
		else
			break;
	}
//	cout<<ans<<" "<<m<<endl;
	ans+=2*(m/tmp);
	m%=tmp;
	for(long long i=1;i<=n;i++)
	{
		if(c[i].flag==0)
		{
			ans+=m/c[i].x;
			m%=c[i].x;
		}
		else
		{
			ans+=m/c[i].y;
			m%=c[i].y;
		}
//		cout<<i<<" "<<ans<<endl;
	}
	printf("%lld",ans);
	return 0;
}
