#include <bits/stdc++.h>
#define int long long
using namespace std;
struct node
{
	int x,y,sum;
	bool ok;
}a[111111];
int mn;
int n,m;
int ans;
bool cmp(node x,node y)
{
	return x.x<y.x;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	mn=1e18;
	for (int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		a[i].sum=a[i].x+a[i].y;
		mn=min(mn,a[i].sum);
	}
	sort(a+1,a+n+1,cmp);
	ans=(m/mn)*2;
	for (int i=1;i<=n;i++)
	{
		if (m<a[i].x)
		{
			break;
		}
		m-=a[i].x;
		ans=max(ans,(m/mn)*2+i);
	}
	cout<<ans;
	return 0;
}