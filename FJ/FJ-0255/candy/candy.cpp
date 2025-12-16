#include<bits/stdc++.h>
using namespace std;
long long n,m,minn=1e18,ans,anss=-1,t,d;
priority_queue<pair<long long,pair<long long,long long>>,vector<pair<long long,pair<long long,long long>>>,greater<pair<long long,pair<long long,long long>>>>pre,pp;
struct node
{
	long long x,y;
}a[200050];
bool cmp(node i,node j)
{
	return i.x<j.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(long long i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		if(a[i].x+a[i].y<minn)
		{
			minn=min(minn,a[i].x+a[i].y);
			d=i;
		}
		pre.push({a[i].x,{i,1}});
	}
	ans=(m/minn)*2;	
	t=m/minn;	
	m%=minn;
	for(long long i=0;i<=t;i+=2)
	{
		long long f=0;
		if(i)
		{
			m+=minn;
	    	ans-=2;
		}
		while(!pre.empty())
		{
			pair<long long,pair<long long,long long>> yy=pre.top();
			if(yy.first<=m)
			{
				pre.pop();
				ans++;
				m-=yy.first;
				if(yy.second.second==1)pre.push({a[yy.second.first].y,{yy.second.first,2}});
				else pre.push({a[yy.second.first].x,{yy.second.first,1}});
				if(yy.second.first==d&&yy.second.second==2)
				{
					f=1;
					break;
				}
			}
			else break;
		}
		if(f||ans<anss)break;
		anss=max(anss,ans);
	}
	cout<<anss;
}
