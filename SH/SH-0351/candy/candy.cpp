#include <bits/stdc++.h>
using namespace std;
int n,m,flag=1,cnt=0;
int minn=1000000000;
const int N=1e5+10;
struct node{
	int first;int second;
}a[N];
int vis[N];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	priority_queue<pair<long long,int> > q;
	priority_queue<pair<int,int> > p;
	cin>>n>>m;
	if(n==1)
	{
		int x,y;
		cin>>x>>y;
		int k=m/(x+y);
		cnt+=k;
		m%=(x+y);
		if(m>=x)cnt++;
		cout<<cnt;
		return 0;
	}
	for(int i=1;i<=n;i++)
	{
		int x,y;
		cin>>x>>y;
		a[i].first=x;
		a[i].second=y;
		q.push({-(x+y),i});
		p.push({-x,i});
		//q.push({-y,i});
		if(x!=y)
		{
			flag=0;
		}
		minn=min(minn,x);
	}
	if(flag==1)
	{
		cout<<m/minn;
		return 0;
	}
	auto e=q.top();
	int we=-e.first;
	while(m>0)
	{
		//cout<<we<<endl;
		if(!p.empty())
		{
			auto u=p.top();
			p.pop();
			auto v=p.top();
			int wu=-u.first,vu=-v.first;
			//cout<<wu<<" "<<vu<<endl;
			if(wu+vu>m&&we>m)
			{
				if(wu<=m)
				{
					cnt++;
					p.push({-a[u.second].second,u.second});
				}
				else{
					break;
				}
			}
			else if(wu+vu<we){
				p.pop();
				vis[u.second]++;
				vis[v.second]++;
				cnt+=2;
				m-=(wu+vu);
				p.push({-a[u.second].second,u.second});
				p.push({-a[v.second].second,v.second});
			}
			else{
				if(vis[e.second]==0){
		        int k=(m/we)*2;
		        //cout<<k<<endl;
				m%=we;
				cnt+=k;
				}
				else{
					cnt++;
					m-=a[e.second].second;
					vis[e.second]=0;
					p.push({-a[e.second].first,e.second});
				}
				p.push(u);
			}
		}
	}
	cout<<cnt;
	return 0;
 } 
