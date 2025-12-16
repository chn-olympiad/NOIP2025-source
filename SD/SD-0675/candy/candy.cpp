#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;
const int INF=2e9+1;
int n,m,minn=INF,d,ans;
struct node
{
	int x,y;
	bool operator<(node &t)const
	{
		return x<t.x;
	}
}a[N];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
	}
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++)
	{
		if(a[i].x+a[i].y<minn)
		{
			minn=a[i].x+a[i].y;
			d=i;
		}
	}
	for(int i=0;i<=n;i++)
	{
		int t=(a[d].x+a[d].y)/2;
		if(a[i].x<=t)
		{
			m-=a[i].x;
			int t=m/(a[d].x+a[d].y)*2;
			int tm=m%(a[d].x+a[d].y);
			if(tm>=a[i+1].x)t++;
			ans=max(ans,i+t);
		}
		else break;
	}
	cout<<ans<<endl;
	return 0;
}
