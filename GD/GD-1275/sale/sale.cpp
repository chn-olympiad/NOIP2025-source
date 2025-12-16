#include<bits/stdc++.h>
using namespace std;
const int N=5e3+5,mod=998244353;
int n,m,c,ct;
long long minn=1e9,cnt,cnt2,ans;
struct node{
	int d;
	int y;
	double w;
}a[N],r[N];
long long ksm(int x,int y)
{
	long long ans=1,base=x;
	while(y)
	{
		if(y&1)ans*=base,ans%=mod;
		base*=base;
		base%=mod;
		y>>=1;
	}
	return ans;
}
int cmp(node x,node y)
{
	if(x.w!=y.w)return x.w>y.w;
	return x.d>y.d;
}
void solve(int x,int t,int sum)
{
	if(x==n+1)
	{
		ct=max(ct,sum);
		return;
	}
	if(t>=r[x].d)solve(x+1,t-r[x].d,sum+r[x].y);
	solve(x+1,t,sum);
}
inline void dfs(int x)
{
	if(x==n+1)
	{
		memset(r,0,sizeof(r));
		for(int i=1;i<=n;i++)r[i].w=a[i].y/a[i].d,r[i].y=a[i].y,r[i].d=a[i].d;
		ct=0;
		solve(1,m,0);
		sort(r+1,r+n+1,cmp);
		int count=0,qwe=m;
		for(int i=1;i<=n;i++)
		{
			if(m>=r[i].d)count+=r[i].y,m-=r[i].d;
		}
		m=qwe;
		if(count==ct)ans++;
		return;
	}
	a[x].d=1;
	dfs(x+1);
	a[x].d=2;
	dfs(x+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int T;
	cin>>c>>T;
	while(T--)
	{
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i].y;
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
