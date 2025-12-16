#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,minn=1e18,ans=0,c[100010],sum=0,pos=0,tot=0;
struct node{
	int x;
	int y;
}p[100010];
int min(int a,int b)
{
	if(a<b)return a;
	return b;
}
bool cmp(int a,int b)
{
	return a>b;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>p[i].x>>p[i].y;
		if(p[i].x+p[i].y<minn)
		{
			minn=p[i].x+p[i].y;
			pos=i;
		}
		sum+=p[i].x;//注意挖去一个 
	}
	if(m>=sum)
	{
		int g=m-sum;
		ans=g/minn;
		m=m-(g/minn)*minn;
	}
	ans=ans*2;
	for(int i=1;i<=n;i++)
		c[++tot]=p[i].x;
	sort(c+1,c+tot+1,cmp);
	int weizhi=0;
	for(int i=tot;i>=1;i--)
	{
		if((i>1)&&(c[i]+c[i-1]>minn))
		{
			weizhi=i;
			break;
		}
	}
	for(int i=weizhi+1;i<=tot;i++)
		if(m>=c[i])
		{
			m-=c[i],ans++;
		}
	if(m>=minn)
	{
		ans=ans+(m/minn)*2;
		m=m-(m/minn)*minn;
	}
	if((m>=c[weizhi])&&weizhi)
	{
		ans++;
		m-=c[weizhi];
	}
	//else
	//{
	//	ans=ans+(m/minn)*2;
	//	m=m-(m/minn)*minn;
	//}
	cout<<ans;
	return 0;
}




























