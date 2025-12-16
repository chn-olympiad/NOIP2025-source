#include<bits/stdc++.h>
#include<cassert>
#define vi vector<int>
#define eb emplace_back
#define ull unsigned long long

#define int long long
using namespace std;
const int inf=1073741823,INF=4611686018427387903,MOD=998244353;
namespace WA90
{
	int n,m;
	int a[50010],f[50010],g[50010];
	int F[17][50010],G[17][50010];
	inline int mx(int l,int r)
	{
		int k=__lg(r-l+1);
		return max(F[k][l],F[k][r-(1<<k)+1]);
	}
	inline int mn(int l,int r)
	{
		int k=__lg(r-l+1);
		return min(G[k][l],G[k][r-(1<<k)+1]);
	}
	int ans[50010];
	deque<int> q;
	void solve(int L,int R)
	{
		memset(f,128,sizeof(f)),memset(g,128,sizeof(g));
		for(int i=L;i<=n;++i)
		{
			int l=max(0ll,i-R),r=i-L;
			f[i]=a[i]-mn(l,r);
		}
		for(int i=n-L;i>=0;--i)
		{
			int l=i+L,r=min(n,i+R);
			g[i]=mx(l,r)-a[i];
		}
		while(!q.empty())q.pop_front();
		for(int i=n;i>=1;--i)
		{
			while(!q.empty()&&f[q.back()]<=f[i])q.pop_back();
			q.push_back(i);
			while(!q.empty()&&q.front()>=i+L)q.pop_front();
			ans[i]=f[q.front()];
		}
		while(!q.empty())q.pop_front();
		for(int i=0;i<n;++i)
		{
			while(!q.empty()&&f[q.back()]<=g[i])q.pop_back();
			q.push_back(i);
			while(!q.empty()&&q.front()<=i-L)q.pop_front();
			ans[i+1]=max(ans[i+1],g[q.front()]);
		}
	}
	int prework[16][16][50010];
	int fin[50010];
	void mian()
	{
		cin>>n;
		for(int i=1;i<=n;++i)
		{
			cin>>a[i],a[i]+=a[i-1];
			F[0][i]=G[0][i]=a[i];
		}
		for(int i=1;i<17;++i)
		{
			for(int j=0;j+(1<<i)-1<=n;++j)
			{
				F[i][j]=max(F[i-1][j],F[i-1][j+(1<<(i-1))]);
				G[i][j]=min(G[i-1][j],G[i-1][j+(1<<(i-1))]);
			}
		}
		int t=__lg(n);
		memset(prework,128,sizeof(prework));
		for(int i=0;i<=t;++i)
		{
			solve((1<<i),(1<<(i+1))-1);
			for(int r=i;r<=t;++r)for(int j=1;j<=n;++j)
			prework[i][r][j]=max(prework[i][r][j],ans[j]);
		}
		for(int i=t;i>=1;--i)for(int r=i;r<=t;++r)for(int j=1;j<=n;++j)
		prework[i-1][r][j]=max(prework[i-1][r][j],prework[i][r][j]);
		cin>>m;
		for(int I=1;I<=m;++I)
		{
			int L,R;
			cin>>L>>R;
			if(2*L-1>=R)
			{
				solve(L,R);
				ull sum=0;
				for(int i=1;i<=n;++i)sum^=(ull)ans[i]*i;
				cout<<sum<<endl;
				continue;
			}
			int l=__lg(L)+1,r=__lg(R+1)-1;
			solve(L,(1<<l)-1);
			memcpy(fin,ans,sizeof(ans));
			if((1<<(r+1))<=R)solve((1<<(r+1)),R);
			ull sum=0;
			for(int i=1;i<=n;++i)sum^=(ull)max(max(fin[i],ans[i]),prework[l][r][i])*i;
			cout<<sum<<endl;
		}
	}
	void Mian()
	{
		int T=1;
//		cin>>T;
		while(T--)mian();
	}
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	WA90::Mian();
	return 0; 
}
