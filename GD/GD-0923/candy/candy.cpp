#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
struct candy
{
	int x,y;
	bool flag;
}a[200050];
int t,sum;
int minn=2e9+10;
int ans;
bool endif;
int ending=2e9+10;
priority_queue<pair<int,int> ,vector<pair<int,int> >,greater<pair<int,int> > > q;
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		a[i].flag=1;
		q.push({a[i].x,i});
		minn=min(minn,a[i].x+a[i].y);
		ending=min(ending,a[i].x);
	} 
	while(m>0)
	{
		pair<int,int> v=q.top();
		while(sum+v.first<=minn&&sum+v.first<=m)
		{	
			sum+=v.first;
			q.pop();
			if(a[v.second].flag)
			{
				q.push({a[v.second].y,v.second});
				a[v.second].flag=0;
			}
			else
			{
				q.push({a[v.second].x,v.second});
				a[v.second].flag=1;
			}
			v=q.top();
			t++;
		}
		if(t>=2)
		{
			endif=1;
			m-=sum;
			sum=0;
			ans+=t;
			t=0;
		}
		else
		{
			if(m-minn>=0)
			{
				m-=minn;
				ans+=2;
			}
			else
			{
				break;
			}
		}
	}
	if(endif)
	{
		pair<int,int> f=q.top();
		if(m-f.first>=0) ans++;
	}
	else
	{
		if(m-ending>=0) ans++;
	}
	cout<<ans;//<<" "<<m;
	return 0;
}
