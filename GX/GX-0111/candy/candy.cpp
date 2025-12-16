#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=2e5;
int sum[N];//x+y;
struct ed
{
	int x;
	int y;
	int vis;
}px[N];
int ep[N];
int ans=0;
bool cmd(ed a,ed b)
{
	if(a.x==b.x)
	{
		return a.y<b.y;
	}
	return a.x<b.x;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int n,m;
	cin>>n>>m;
	int x,py;
	for(int i=1;i<=n;i++)
	{
		cin>>x>>py;
		sum[i]+=x;
		sum[i]+=py;
		px[i].x+=x;
		px[i].y+=py;
	}
	sort(sum+1,sum+n+1);
	sort(px+1,px+1+n,cmd);
	for(int i=1;i<=n/2;i++)
	{
		if(px[2*i].x!=0&&px[2*i-1].x!=0)
		{
			if(px[2*i].x+px[2*i-1].x<=sum[1]&&m-(px[2*i].x+px[2*i-1].x)>=0)
			{
				m-=px[2*i].x;
				m-=px[2*i-1].x;
				px[2*i].vis=1;
				px[2*i-1].vis=1;
				ans+=2;
			}
		}
	}

	/*for(int i=1;i<=n;i++)
	{
		cout<<sum[i]<<" ";
	}
	cout<<endl;
	for(int i=1;i<=n;i++)
	{
		cout<<px[i].x<<" ";
	}
	cout<<endl;
	for(int i=1;i<=n;i++)
	{
		cout<<px[i].y<<" ";
	}
	cout<<endl;*/
	//cout<<ans<<endl;
	int sp=m/sum[1];
	ans+=2*sp;
	m-=sp*sum[1];
	//cout<<m<<" "<<sum[1]<<" "<<ans<<endl;
	for(int i=1;i<=n;i++)
	{
		if(px[i].vis==0)
		{
			ep[i]=px[i].x;
		}
		else
		{
			ep[i]=px[i].y;
		}
		//cout<<ep[i]<<endl;
	}
	sort(ep+1,ep+n+1);
	//cout<<ep[1]<<endl;
	
	for(int i=1;i<=n;i++)
	{
		//cout<<ep[i]<<" ";
		if(m-ep[i]>=0)
		{
			//cout<<m<<" "<<ep[i]<<endl;
			m-=ep[i];
			ans+=1;
		}
	}
	cout<<ans<<endl;
	return 0;
}
