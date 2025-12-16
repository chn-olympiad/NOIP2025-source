#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005;
int c,t,n,m,f[N],ans,yq[N];
struct node
{
	int a,w,id;
	bool operator > (node r)
	{
		if((double)a/w==(double)r.a/r.w)
		{
			if(a==r.a) return id<r.id;
			return a>r.a;
		}
		return (double)a/w>(double)r.a/r.w;
	}
}x[N];
bool cmp(node a,node b){ return a>b; }
void dfs(int p)
{
	if(p>n) 
	{
		for(int i=1;i<=n;i++) x[i].w = yq[x[i].id];
		int ans1=0;
		memset(f,0,sizeof(f));
		for(int i=1;i<=n;i++)
			for(int j=m;j>=x[i].w;j--) 
				f[j] = max(f[j],f[j-x[i].w]+x[i].a);
		for(int j=0;j<=m;j++) ans1 = max(ans1,f[j]);
		
		int ans2=0,m1=m;
		sort(x+1,x+1+n,cmp);
		for(int i=1;i<=n;i++)
		{
			if(m1>=x[i].w) 
			{
				m1-=x[i].w;
				ans2+=x[i].a;
			}
		}
		if(ans1==ans2) ans = (ans+1)%998244353;
		return;
	}
	yq[p] = 1;
	dfs(p+1);
	yq[p] = 2;
	dfs(p+1);
}
void sol()
{
	ans = 0;
	cin >> n >> m;
	for(int i=1;i<=n;i++) 
	{
		cin >> x[i].a;
		x[i].id=i;
	}
	memset(yq,0,sizeof(yq));
	dfs(1);
	cout << ans << '\n';
	ans = 0;
}
signed main()
{
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> t;
	while(t--) sol();
	return 0;
}
