/*
考前30min检查一次文件
不要发呆，对的你你的训练时间
*/
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
constexpr int N=5007;
constexpr int mod=998244353;
int C,T;
ll a[N];int n,m,w[N];   //a原价w现价 
namespace brute
{
	constexpr int M1=100;
	ll dp[M1];
	inline ll backpack()
	{
		for(int j=0;j<=m;j++) dp[j]=0;
		for(int i=1;i<=n;i++)
			for(int j=m;j>=w[i];j--)
				dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
		return dp[m];
	}
	ll ans=0;
	int x[N];  //决策顺序 
	bool check()
	{
		ll mx=backpack(),sum=0;
		for(int i=1;i<=n;i++) x[i]=i;
		sort(x+1,x+n+1,[&](int A,int B)
		{
			if((2*a[A]/w[A])!=(2*a[B]/w[B])) return (2*a[A]/w[A])>(2*a[B]/w[B]);
			else if(a[A]!=a[B]) return a[A]>a[B];
			else return A<B;
		});
//		cerr<<"order:"; for(int i=1;i<=n;i++) cerr<<x[i]<<" \n"[i==n];
		ll remain=m;
		for(int xxx=1;xxx<=n;xxx++)
		{
			const int i=x[xxx];
			if(remain>=w[i])
			{
				remain-=w[i];
				sum+=a[i];
			}
		}
		return (mx==sum);
	}
	void dfs(int dep)
	{
		if(dep>n)
		{
			if(check()) ans=(ans+1);
			return;
		}
		for(w[dep]=1;w[dep]<=2;w[dep]++) dfs(dep+1);
	}
	inline ll solve()
	{
		ans=0;
		dfs(1);
		return ans;
	}
}
inline ll ksm(ll a,ll b)
{
	ll s=1;
	while(b)
	{
		if(b&1) s=s*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return s;
}
namespace subtask1
{
	inline ll solve()
	{
		return ksm(2,n)%mod;
	}
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(C>=1&&C<=5) cout<<brute::solve()<<'\n';
		else if(C==18||C==16) cout<<subtask1::solve()<<'\n';
	}
	return 0;
}
/*
思路：
2^n暴力先打上  case1-5
背包，原价为价值，现价为重量 
*/
