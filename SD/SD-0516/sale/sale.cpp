#include <bits/stdc++.h>
#define int long long
const int mod=998244353;
int C,T;
using namespace std;
int n,m;
const int N=5e4+50;
int a[N];
namespace sub1_5{
	int vis[N],ans,res;
	struct node{
		int v,w,id;
		double p;
	}t[N];
	void dfs1(int k,int sum,int cell)
	{
		if(cell>m)return;
		if(k>n)
		{
			res=max(res,sum);
			return;
		}
		for(int i=k+1;i<=n+1;i++)
		{
			cell+=vis[i];sum+=a[i];
			dfs1(i,sum,cell);
			cell-=vis[i];sum-=a[i];
		}
	}
	void dfs(int k,int now)
	{
		if(k>n)
		{
			dfs1(0,0,0);
			for(int i=1;i<=n;i++)
			{
				t[i].v=vis[i];t[i].w=a[i];t[i].p=1.0*t[i].w/t[i].v;
				t[i].id=i;
			}
			sort(t+1,t+n+1,[](const node &A,const node &B)
			{
				if(abs(A.p-B.p)>=1e-18)return A.p>B.p;
				if(A.w!=B.w)return A.w>B.w;
				return A.id<B.id;
			});
			int now_ans=0,cnt=m;
			for(int i=1;i<=n;i++)
			{
				if(t[i].v>cnt)continue;
				cnt-=t[i].v;
				now_ans+=t[i].w;
			}
			if(now_ans==res)
			{
				ans++;ans%=mod;
			/*	for(int i=1;i<=n;i++)cout<<vis[i]<<' ';
				cout<<'\n';*/
			}
			res=0;
			return;
		}
		vis[k]=now;
		dfs(k+1,1);
		dfs(k+1,2);
	}
	void init()
	{
		memset(t,0,sizeof t);
		memset(vis,0,sizeof vis);
		ans=res=0;
	}
	void solve()
	{
		init();
		dfs(0,0);
		cout<<(ans/2)%mod<<'\n';
	}	
};
namespace sub18{
	int qpow(int x,int k)
	{
		int res=1;
		while(k)
		{
			if(k&1)res*=x%mod,res%=mod;
			x*=x;x%=mod;k>>=1;
		}
		return res%mod;
	}
	void solve()
	{
		cout<<qpow(2,n)<<'\n';
		return;
	}	
};
namespace sub79{
	
	void solve()
	{
		int ans=0;
		int max_num=*max_element(a+1,a+n+1);
		for(int i=1;i<=n;i++)for(int j=1;j<=n;j++)
		{
			if(i==j)continue;
			if(a[i]+a[j]>=max_num)ans++,ans%=mod;
		}
		cout<<sub18::qpow(2,n)-ans<<'\n';
		return;
	}
};
void solve()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i];
	if(C>=1 and C<=5)sub1_5::solve();
	else if(C==18)sub18::solve();
	else if(C>=7 and C<=9)sub79::solve();
	else if(C>=14 and C<=15)sub79::solve();
	else if(C==17 or C==16)sub18::solve();
	else sub1_5::solve();
	return;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	cin>>C>>T;
	while(T--)solve();
	return 0;
} 
