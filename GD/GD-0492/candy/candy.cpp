#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10,M=1e9+100;

struct Node 
{
	long long x,y;int id;
	bool operator <(const Node &node)const
	{
		if(x==node.x)return y<node.y;
		return x<node.x;
		
	}
}a[N];
int n;
long long m,ans=0,chp=LONG_LONG_MAX;

priority_queue<long long,vector<long long>,greater<long long> >q;


int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	cin.tie(0)->sync_with_stdio(0);
	
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		chp=min(chp,a[i].x+a[i].y);
	}
	sort(a+1,a+n+1);
	
	a[n+1]={M,M};
	int p=1;
	for(p=1;p<=n;p+=2)
	{
		if(a[p].x+a[p+1].x<chp)
		{
			ans+=2;
			m-=a[p].x+a[p+1].x;
			
			q.push(a[p].y);
			q.push(a[p+1].y);
		}
		else
		{
			p=max(p-2,1);
			break;
		}
		
		
	}
	for(;p<=n;p++)
		q.push(a[p].x);

	
	long long tt=m/chp;
	m-=1ll*tt*chp;
	ans+=2*tt;
	
	while(!q.empty())
	{
		long long cur=q.top();
		q.pop();
		if(cur<=m)
		{
			m-=cur;
			ans++;
		}
		else break;
	}
	cout<<ans<<"\n";

	

	return 0;
}
