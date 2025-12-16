#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
const double eps=1e-8;
struct candy
{
	int x,y;
}a[N];
struct node
{
	double val;
	int type,id;
	bool operator<(const node &x) const
	{
		if(val==x.val) return type<x.type;
		return val-x.val>eps;
	}
};
priority_queue<node> q;
int n;
int minn=2e9+5;
bool vis[N];
long long m;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		minn=min(minn,a[i].x+a[i].y);
		q.push({(a[i].x+a[i].y)/2.0,2,i});
		q.push({(double)a[i].x,1,i});
	}
	long long cur=0,ans=0;
	while(cur<=m)
	{
		node x=q.top();
		q.pop();
		if(x.type==1)
		{
			if(vis[x.id]) continue;
			vis[x.id]=1;
			cur+=x.val;
			ans++;
			if(cur>m)
			{
				vis[x.id]=0;
				cur-=x.val;
				ans--;
				break;
			}
		}
		else
		{
			long long sum=m-cur;
			long long cnt=sum/(long long)(x.val*2ll);
			cur+=(long long)cnt*x.val*2ll;
			ans+=cnt*2ll;
			if(cur>m)
			{
				cur-=a[x.id].y;
				ans--;
				vis[x.id]=1;
				if(cur>m)
				{
					cur-=a[x.id].x;
					ans--;
					vis[x.id]=0;
				}
			}
		}
	}
	for(int i=1;i<=n;i++)
	{
		if(vis[i])
		{
			if(cur-a[i].x+minn<=m)
			{
				ans++;
				break;
			} 
		}
	}
	cout<<ans;
	return 0;
}
