#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1000006;
struct node
{
	int x;
	int y;
	bool operator < (const node &c) const
	{
		if(x!=c.x)
		return x<c.x;
		return y<c.y;
	}
}d[N];
priority_queue<node> q;
int n,ans,W,m=1e10,tot;
int op=0;
void rd()
{
cin>>n>>W;
for(int i=1;i<=n;i++)
	{
		int x,y,z;
		cin>>x>>y;
		node o;
		o.x=x;
		o.y=y;
		z=x+y;
		m=min(m,z);
		d[i]=o;
	}
	
}
void solve()
{

	sort(d+1,d+n+1);
	int e=W/m;
	ans=max(ans,e*2);
	for(int i=1;i<=n;i++)
	{
		node o=d[i];
		int x=o.x;
		int y=o.y;
		if(W>=x)
		{
			tot++;
			W-=x;
		}
		int e=W/m;
		ans=max(ans,e*2+tot);
	
	}
	cout<<ans<<endl;
}
void I()
{
	rd();
	solve();
 }
 signed main()
 {
 	freopen("candy.in","r",stdin);
freopen("candy.out","w",stdout);
ios::sync_with_stdio(0);
cin.tie(0);
cout.tie(0);
 	I();
 	return 0;
  } 

