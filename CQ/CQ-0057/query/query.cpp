//先把T4的暴力打了 
#include<bits/stdc++.h>
using namespace std;
#define N 50005
#define int long long
#define ull unsigned long long
#define INF 1000000000000000000
namespace lzz
{
	int res[N];
	int n,Q,a[N];
	int dq[N],st,ed;
	int mx[1027][N];
	int V,L[N],R[N],sum[N],val[N];
	void solve(int len)
	{
		st=1,ed=0;
		for(int i=1;i<=n;i++)
		{
			if(i+len-1<=n)
			{
				val[i]=sum[i+len-1]-sum[i-1];
				while(st<=ed&&val[dq[ed]]<=val[i])ed--; dq[++ed]=i;	
			}while(st<=ed&&dq[st]+len-1<i)st++; res[i]=val[dq[st]];
		}
	}
	int main()
	{
		freopen("query.in","r",stdin);
		freopen("query.out","w",stdout);
		cin>>n;
		for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
		cin>>Q; int flg=1;
		for(int i=1;i<=Q;i++)
		{
			cin>>L[i]>>R[i],flg&=(L[i]==R[i]),V=max(V,R[i]);
			for(int j=1;j<=n;j++)mx[i][j]=-INF;
		}
		if(flg)
		{
			for(int i=1;i<=Q;i++)
			{
				solve(L[i]);
				ull ans=0;
				for(int j=1;j<=n;j++)ans^=1ull*j*res[j];
				cout<<ans<<'\n';
			}return 0;
		}
		for(int len=1;len<=V;len++)
		{
			solve(len);
			for(int i=1;i<=Q;i++)
			{
				if(L[i]<=len&&len<=R[i])
				{
					for(int j=1;j<=n;j++)mx[i][j]=max(mx[i][j],res[j]);
				}
			}
		}
		for(int i=1;i<=Q;i++)
		{
			ull ans=0;
			for(int j=1;j<=n;j++)ans^=1ull*j*mx[i][j];
			cout<<ans<<'\n';
		}

		return 0;
	}
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	return lzz::main();
}//405MB

