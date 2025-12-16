#include<iostream>
#include<algorithm>
#include<queue>
#include<vector>
using namespace std;
#define int long long
struct Node
{
	int x,y;
	bool operator <(Node x0) const
	{
		return x+y<x0.x+x0.y;
	}
}a[100001];
struct Node2
{
	int x,y;
	bool operator <(Node2 x0) const
	{
		return y>x0.y;
	}
};
int n,m,m2;
bool v[100001];
priority_queue<Node2>q,q2;
vector<Node2>t;
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i].x>>a[i].y;
	sort(a+1,a+n+1);
	int mid=(a[1].x+a[1].y+1)/2,ans=0,ans2=0;
	for(int i=2;i<=n;i++)
	{
		if(a[i].x<mid)t.push_back({i,a[i].x});
	}
	sort(t.begin(),t.end());
	int lst=-1;
	for(int i=t.size()-1;i>=0;i--)
	{
		if(m-t[i].y>=0)
		{
			m-=t[i].y;
			ans++;
			v[t[i].x]=true;
			lst=i;
			ans2++;
		}
	}
	m2=m;
	ans+=(m/(a[1].x+a[1].y))*2;
	m%=(a[1].x+a[1].y);
	if(lst!=-1)
	{
		m2+=t[lst].y;
		ans2--;
		ans2+=(m2/(a[1].x+a[1].y))*2;
		m2%=(a[1].x+a[1].y);
	}
	for(int i=1;i<=n;i++)
	{
		if(v[i])q.push({i,a[i].y});
		else q.push({i,a[i].x});
		if(lst!=-1)
		{
			if(v[i]&&i!=t[lst].x)q2.push({i,a[i].y});
			else q2.push({i,a[i].x});
		}
	}
	while(true)
	{
		Node2 now=q.top();
		q.pop();
		if(m<now.y)break;
		m-=now.y;
		ans++;
		v[now.x]=(!v[now.x]);
		if(v[now.x])q.push({now.x,a[now.x].y});
		else q.push({now.x,a[now.x].x});
	}
	if(lst==-1)
	{
		cout<<ans<<endl;
		return 0;
	}
	while(true)
	{
		Node2 now=q2.top();
		q2.pop();
		if(m2<now.y)break;
		m2-=now.y;
		ans2++;
		v[now.x]=(!v[now.x]);
		if(v[now.x])q2.push({now.x,a[now.x].y});
		else q2.push({now.x,a[now.x].x});
	}
	cout<<max(ans,ans2)<<endl;
}