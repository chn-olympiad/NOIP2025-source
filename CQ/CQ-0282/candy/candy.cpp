#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,cnt=0,id,ts[100005],minn=1e18,minx=1e18,ans=0;
bool pd=0,o=0,z[100005]={0};
struct node
{
	int x,y;
}s[100005];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>s[i].x>>s[i].y;
		minn=min(minn,s[i].x+s[i].y);
	}
	for(int i=1;i<=n;i++)
	{
		if(s[i].x+s[i].y==minn)
		{
			minx=min(minx,s[i].x);
			if(s[i].x==minx)
			{
				id=i;
			}
		}
	}
	for(int i=1;i<=n;i++)
	{
		if(s[i].x<=minn/2)
		{
			cnt++;
			ts[cnt]=s[i].x;
			z[i]=1;
		}
	}
	sort(ts+1,ts+cnt+1);
	for(int i=1;i<=cnt;i++)
	{
		if(m>=ts[i])
		{
			m-=ts[i];
			ans++;
		}
		else
		{
			cout<<ans;
			return 0;
		}
	}
	if(minx<=minn/2)
	{
		if(m>=(minn-minx))
		{
			m-=(minn-minx);
			ans++;
			o=1;
		}
	}
	ans+=2*(m/minn);
	m-=minn*(m/minn);
	for(int i=1;i<=n;i++)
	{
		if(i==id)
		{
			if(o==0&&s[i].y<=m)
			{
				ans++;
				m-=s[i].y;
			}
			else if(o==1&&s[i].x<=m)
			{
				ans++;
				m-=s[i].x;
			}
		}
		else if(z[i]==1&&s[i].y<=m)
		{
			ans++;
			m-=s[i].y;
		}
		else if(z[i]==0&&s[i].x<=m)
		{
			ans++;
			m-=s[i].x;
		}
	}
	if((m+ts[cnt])>=minn)
	{
		m+=ts[cnt];
		ans--;
		m-=minn;
		ans+=2;
	}
	cout<<ans;
	return 0;
}
