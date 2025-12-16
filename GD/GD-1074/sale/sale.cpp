//NOIP 2025 rp++
#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=5e3+10;
const double EPS=1e-6;
int n,m,id[N],dp[N<<1];
struct Node{
	int r,w;
	double val;
}a[N];
inline bool cmp(int x,int y)
{
	double ep=fabs(a[x].val-a[y].val);
	return (ep<EPS?a[x].r>a[y].r:a[x].val>a[y].val);
}

bool Solve()
{
	memset(dp,0,sizeof(dp));
	sort(id+1,id+n+1,cmp);
	int mm=m,res=0;
	for(int i=1;i<=n;++i)
	{
		if(mm>=a[id[i]].w)mm-=a[id[i]].w,res+=a[id[i]].r;
	}
	for(int i=1;i<=n;++i)
	{
		for(int j=m;j>=a[i].w;--j)
		{
			dp[j]=max(dp[j],dp[j-a[i].w]+a[i].r);
		}
	}
	return res==dp[m];
} 

signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
    int c,t;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;++i)
		{
			cin>>a[i].r;
			id[i]=i;
		}
		int ans=0;
		for(int i=0;i<(1ll<<n);++i)
		{
			for(int j=0;j<n;++j)
			{
				int k=(i>>j)&1;
				a[j+1].w=k+1;
				a[j+1].val=1.0*a[j+1].r/a[j+1].w;
			}
			if(Solve())ans++;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
//0 1 3 2 1 3 5 

