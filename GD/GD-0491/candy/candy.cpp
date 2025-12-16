#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll inf=1e18;
struct node
{
	int x,y;
}a[100005];
bool cmp(node l,node r)
{
	return l.x<r.x;
}
void solve()
{
	int n,pos=0;
	ll m;
	cin>>n>>m;
	ll minx=inf;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		ll now=a[i].x+a[i].y;
		if(minx>now) pos=i,minx=now;
	}
	ll ans=0;
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i+=2)
	{
		if(i+1<=n&&m>=a[i].x+a[i+1].x&&a[i].x+a[i+1].x<minx)
		{
			m-=(a[i].x+a[i+1].x);
			ans+=2;
			swap(a[i].x,a[i].y);
			swap(a[i+1].x,a[i+1].y);
		}
		else break;
	}
	ans+=m/minx*2,m=m%minx;
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++)
	{
		if(m>=a[i].x) m-=a[i].x,ans++;
		else break;
	}
	cout<<ans<<"\n";
	return;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int T=1;
//	cin>>T;
	while(T--) solve();
	return 0;
}
