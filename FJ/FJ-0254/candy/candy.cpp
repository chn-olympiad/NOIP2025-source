#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+5;
ll n,m,ans=0;
bool vis[N]={0};
struct node
{
	ll x,y;
	int now,z;
}a[N*3];
bool cmp(node q,node p)
{
	ll qx=q.x,px=p.x;
	if(q.z!=1) qx*=2ll;
	if(p.z!=1) px*=2ll; 
	return (qx==px)?(q.y<p.y):(qx<px);
}
int main()
{
	//freopen("candy6.in","r",stdin);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;a[i].z=0;
		a[i].now=a[i+n].now=a[i+2*n].now=i;
		a[i+n].x=a[i+n].y=(a[i].x+a[i].y);a[i+n].z=1;
		a[i+2*n].x=a[i].y,a[i+2*n].y=a[i].x;a[i+2*n].z=2;
	}
	n*=3;
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n&&m>0;i++)
	{
		if(a[i].z==1)
		{
			ans+=m/a[i].x*2;
			m%=a[i].x;
		}
		else if(a[i].z==0&&!vis[a[i].now])
		{
			ans++;
			if(m-a[i].x<0) ans--;
			m-=a[i].x;
			vis[a[i].now]=1;
		}
		else if(vis[a[i].now])
		{
			ans++;
			if(m-a[i].x<0) ans--;
			m-=a[i].x;
			vis[a[i].now]=0;
		}
	}
	cout<<ans;
	return 0;
}
