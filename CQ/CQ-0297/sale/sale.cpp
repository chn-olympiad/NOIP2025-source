#include<bits/stdc++.h>
#define LL long long
using namespace std;
const int N=5005,mod=998244353;
struct node
{
	int id,sum,val;
}now[N];
int a[N],n,m,ans,dp[N*2];
LL qpow(int x,int k)
{
	int res=1,sum=x;
	while(k)
	{
		if(k&1)res=(LL)(res*sum)%mod;
		sum=(LL)(sum*sum)%mod;
		k>>=1;
	}
	return res;
}
void solve1(int T)
{
	while(T--)
	{
		int x;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>x;
		}
		cout<<qpow(2,n)<<"\n";
	}
}
bool check()
{
	node x[n+5];
	for(int i=1;i<=n;i++)
	{
		x[i]=now[i];
	}
	sort(x+1,x+1+n,[](node i,node j){return i.val/i.sum>j.val/j.sum||i.val/i.sum==j.val/j.sum&&i.val>j.val||i.val/i.sum==j.val/j.sum&&i.val==j.val&&i.id<j.id;});
	int now_m=m,now_ans=0;
	memset(dp,0,sizeof dp);
	for(int i=1;i<=n;i++)
	{
		if(now_m>=x[i].sum)
		{
			now_m-=x[i].sum;
			now_ans+=x[i].val;
		}
		else break;
	}
	for(int j=1;j<=n;j++)
	{
		for(int i=m;i>0;i--)
		{
			dp[i]=max(dp[i-x[j].sum]+x[j].val,dp[i]);
		}
	}
	if(dp[m]==now_ans)return 1;
	return 0;
}
void dfs(int id)
{
	if(id==n+1)
	{
		if(check())ans++;
		return;
	}
	now[id]={id,1,a[id]};
	dfs(id+1);
	now[id]={id,2,a[id]};
	dfs(id+1);
}
void solve3(int T)
{
	while(T--)
	{
		cin>>n>>m;
		ans=0;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		dfs(1);
		cout<<ans;
	}
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	if(c==18)solve1(T);
	else solve3(T);
	return 0;
}
