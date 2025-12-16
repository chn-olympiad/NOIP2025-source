#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
struct node
{
	int x,y,pos;
}a[N],b[N];
bool vis[N];
int sum[N];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>a[i].x>>a[i].y;
	sort(a+1,a+n+1,[](node x,node y){return x.x+x.y<y.x+y.y;});
	int minn=a[1].x+a[1].y;
	int ans=0;
	sort(a+2,a+n+1,[](node x,node y){return x.x<y.x;});
	ans=m/minn*2+(m%minn>=a[1].x);
	for(int i=2;i<=n;i++)
	{
		sum[i]=sum[i-1]+a[i].x;
		int t=m-sum[i];
		ans=max(ans,i-1+t/minn*2+(t%minn>=a[1].x));
	}
	cout<<ans;
	return 0;
}

