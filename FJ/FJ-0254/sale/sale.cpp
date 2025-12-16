#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5005;
const ll Mod=998244353;
int C,T;
ll n,m,a[N],w[N];
struct node
{
	double v;
	int id_;
}c[N];
bool cmp(node q,node p)
{
	if(q.v!=p.v) return q.v>p.v;
	if(a[q.id_]!=a[p.id_]) return a[q.id_]>a[p.id_];
	return q.id_<p.id_;
} 
ll dp[N][2*N-1],ans=0;
bool check()
{
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=m;j++)
			dp[i][j]=0;
		c[i].v=1.0*a[i]/w[i]*1.0;
		c[i].id_=i;
		dp[i][w[i]]=a[i];
	}
	for(int i=1;i<=n;i++)
		for(int j=1;j<=m;j++)
		{
			dp[i][j]=max(dp[i][j],dp[i-1][j]);
			if(j-w[i]>0)
				dp[i][j]=max(dp[i][j],dp[i-1][j-w[i]]+a[i]);
		}
	sort(c+1,c+1+n,cmp);
	ll now=m,answer=0;
	for(int i=1;i<=n;i++)
	{
		
		if(now>=w[c[i].id_])
		{
			now-=w[c[i].id_];
			answer+=a[c[i].id_];
		}
	}
	return answer==dp[n][m];
}
void dfs(int x)
{
	if(x==n+1)
	{
		ans+=check();
		ans%=Mod;
		return;
	}
	w[x]=1;dfs(x+1);
	w[x]=2;dfs(x+1);
}
int main()
{
	//freopen("sale4.in","r",stdin);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>m;ans=0;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		if(C==18||m>=2*n)
		{
			ll tot=1;
			for(int i=1;i<=n;i++) tot*=2,tot%=Mod;
			cout<<tot<<endl;
			continue;
		}
		//w[1]=w[3]=1;w[2]=2;
		//cout<<check()<<endl;
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}

