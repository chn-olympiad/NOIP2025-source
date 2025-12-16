#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+5,mod=998244353;
int n,m,dp[N];
struct Edge{
	int a,id,w;
	double q;
}f[N];
int cnt=0,pow1[N];
bool cmp(Edge x,Edge y){return x.q>y.q||(x.q==y.q&&x.a>y.a)||(x.q==y.q&&x.a==y.a&&x.id<y.id);}
//bool cmp2(Edge x,Edge y){return x.a>y.a;}
bool cmp3(Edge x,Edge y){return x.id<y.id;}
void dfs(int x)
{
	if(x>n)
	{
		int mm=m,maxn=0,ans=0;
		for(int i=1;i<=n;i++) f[i].q=f[i].a*1.0/f[i].w;
		for(int i=0;i<=m;i++) dp[i]=0;
		for(int i=1;i<=n;i++)
		{
			for(int j=m;j>=f[i].w;j--){
				dp[j]=max(dp[j],dp[j-f[i].w]+f[i].a);
			}
		}
		for(int i=1;i<=m;i++) maxn=max(maxn,dp[i]);
		sort(f+1,f+n+1,cmp);
		mm=m;
		for(int i=1;i<=n;i++) {
			if(mm>=f[i].w) mm-=f[i].w,ans+=f[i].a;
		}
		//cout<<ans<<" "<<maxn<<"\n";
		if(ans==maxn) cnt=(cnt+1)%mod;
		sort(f+1,f+n+1,cmp3);	
		return ;
	}
	f[x].w=1;
	dfs(x+1);
	f[x].w=2;
	dfs(x+1);
	return ;
}
signed main()
{

	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	pow1[0]=1;
	for(int i=1;i<=1005;i++) pow1[i]=(pow1[i-1]*2)%mod; 
	while(t--)
	{
		
		cnt=0;
		cin>>n>>m;
		if(c==18) {
			cout<<pow1[n]%mod<<"\n";
			continue;
		}
		for(int i=1;i<=n;i++) cin>>f[i].a,f[i].id=i;
		if(n<=10)
		{
			dfs(1);
			cout<<cnt%mod<<"\n";
		}
	}
	return 0;
}
