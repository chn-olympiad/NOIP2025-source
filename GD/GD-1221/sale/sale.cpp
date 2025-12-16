#include<bits/stdc++.h>
#define _rep(i,a,b) for(int i=(a);i<=(b);++i)
#define _antirep(i,a,b) for(int i=(a);i>=(b);--i)
#define int LL
using namespace std;
typedef long long LL;

const int N=5e3+5,mod=998244353;

int testid,T;
int n,m,a[N],w[N];  

namespace sub1{
	int id[N],dp[N],ans;
	bool cmp(int x,int y)
	{
		if(a[x]*w[y]==a[y]*w[x]) return a[x]>a[y]; 
		return a[x]*w[y]>a[y]*w[x];
	} 
	
	int solve1()
	{
		int now=m,res=0;
		_rep(o,1,n)
		{
			int i=id[o];
			if(now>=w[i])
			{
				res+=a[i];
				now-=w[i];
			}
		}
		return res;
	}
	
	int solve2()
	{
		_rep(i,0,m) dp[i]=0;
		_rep(i,1,n)
		{ 
			_antirep(j,m,w[i]) 
				dp[j]=max(dp[j],dp[j-w[i]]+a[i]); 
		}
		int res=0;
		_rep(i,0,m) res=max(res,dp[i]);
		return res;
	}
	
	void dfs(int cur)
	{
		if(cur>n)
		{
			_rep(i,1,n) id[i]=i;
			sort(id+1,id+n+1,cmp); 
			ans+=(solve1()==solve2());  
			return ;
		}
		w[cur]=1;dfs(cur+1);
		w[cur]=2;dfs(cur+1);
	}
	void solve()
	{ 
		ans=0;
		dfs(1);
		cout<<ans<<"\n";
	}
}

namespace sub2{
	int p2[N],ans;
	
	bool cmp(int x,int y){return x>y;}
	
	void solve()
	{
		p2[0]=1;
		_rep(i,1,n) p2[i]=p2[i-1]*2ll%mod;
		sort(a+1,a+n+1,cmp);
		if(m&1) ans=n;
		else 
		{
			int pos=m/2;
			_rep(i,1,n)
			{
				if(i<=pos) ans++;
				else
				{
					if(a[i]*2>a[1]) continue;
					int l=1,r=n,res=0;
					while(l<=r)
					{
						int mid=(l+r)/2;
						if(a[mid]>=a[i]*2) res=mid,l=mid+1;
						else r=mid-1;
					} 
					if(res>=pos) ans++;
				}
			}
		} 
		_rep(i,1,n/2) swap(a[i],a[n-i+1]); 
		_rep(i,1,n)
		{ 
			int k1=i+1,k2=i+1;
			_rep(j,i+1,n)
			{ 
				while(k1<=n&&a[i]+a[j]>=a[k1]) ++k1;
				while(k2<=n&&a[j]+a[j]>=a[k2]) ++k2;
				ans=(ans+p2[k2-k1+1])%mod;   
			} 
		}
		ans=(ans+1)%mod;
		cout<<ans<<"\n";
	}
}

void solve()
{ 
	cin>>n>>m;
	_rep(i,1,n) cin>>a[i];
	
	if(n<=10) sub1::solve();  
	else sub2::solve(); 
}

signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);

	cin>>testid>>T;
	while(T--) solve();
	return 0;
}

