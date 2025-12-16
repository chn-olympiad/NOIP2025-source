#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=1e5+5;
const int inf=1e16+16; 	
struct candy
{
	int x,y;
}c[maxn];
int n,m,mn,ans;
int a[maxn];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	mn=inf;
	for (int i=1;i<=n;++i)
	{
		cin>>c[i].x>>c[i].y,a[i]=c[i].x;
		mn=min(mn,c[i].x+c[i].y);
	}
	ans=2*(m/mn);
	m=m-(ans/2)*mn;
	sort(a+1,a+n+1);
	//for (int i=1;i<=n;++i) cout<<a[i]<<' ';
	for (int i=1;i<=n;++i)
	{
		m-=a[i];
		ans++;
		if (m<0) break;
	}
	cout<<ans-1;
	return 0;
}
