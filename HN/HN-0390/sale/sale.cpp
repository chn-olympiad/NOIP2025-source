#include<bits/stdc++.h>
#define int long long
using namespace std;
const int M=2e5+5,mod=998244353;
int n,m;
struct Node{
	double x,y;
}a[M],b[M];
bool cmp(Node x,Node y)
{
	if(x.x/x.y!=y.x/y.y)
		return x.x/x.y>y.x/y.y;
	return x.x>y.x;
}
void dfs(int x)
{
	if(x>n)
	{
		for(int i=1;i<=n;i++)
		{
			b[i]=a[i];
		}
		sort(b+1,b+n+1,cmp);
		int sum=m;
		for(int i=1;i<=n;i++)
		{
			if(sum>=a[i].y)
				sum-=a[i].y;
		}
		if(m>0)
			
	}
}
void solve()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x;
	}
	dfs(1);
}
signed main()
{
	freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int T=1,C;
    cin>>C>>T;
    while(T--)
		solve();
    return 0;
}
/*
!noip@Nov29,2025:dream
*/
