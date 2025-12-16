#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
#define x first
#define y second
int const N=1e5+5;
int n,m,ans,mi;
pii a[N];
priority_queue<int,vector<int>,greater<int>> q1,q2;
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	mi=1e18;
	for(int i=1;i<=n;i++)
		cin>>a[i].x>>a[i].y,mi=min(mi,a[i].x+a[i].y);
	for(int i=1;i<=n;i++)
		q1.push(a[i].x);
	while(q1.size())
	{
		int t=q1.top();q1.pop();
		if(t*2<=mi&&t<=m)
		{
			m-=t;
			q2.push(mi-t);
		}
		else
			break;
	}
	ans=m/mi;
	m-=ans*mi;
	ans=ans*2+q2.size();
	while(q2.size())
	{
		int t=q2.top();q2.pop();
		if(t<=m)
		{
			m-=t;
			ans++;
		}
		else
			break;
	}
	cout<<ans;
	return 0;
} 
