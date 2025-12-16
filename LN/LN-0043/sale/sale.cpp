#include <bits/stdc++.h>
using namespace std;
namespace WfhKing{void Main();}
signed main(){return WfhKing::Main(),0;}
namespace WfhKing
{
	#define int long long 
	const int N = 5e3+3;
	const int MOD = 998244353;
	int ksm(int x,int p)
	{
		int ans = 1;
		while(p>0)
		{
			if(p%2) ans = (ans*x)%MOD;
			x = (x*x)%MOD;
			p >>= 1;
		}
		return ans;
	}
	int num[N],rnum[N];
	void firstwork()
	{
		num[1] = 1;
		for(int i=2;i<=N-1;i++) num[i] = (num[i-1] * i) % MOD;
		for(int i=1;i<=N-1;i++) rnum[i] = ksm(num[i],MOD - 2);
		//for(int i=1;i<=N-1;i++) printf("%lld ",rnum[i]);
		return ;
	}
	int countC(int n,int m)
	{
		return ((num[m] * rnum[m-n])%MOD)*rnum[n]%MOD;
	}
	int C,T;
	int n,m;
	int a[N],ans = 0;
	int find(int x)
	{
		int wans = 1,k = a[x]/2;
		int l = 1,r = n,mid;
		while(l <= r)
		{
			mid = (l+r) >> 1;
			if(a[mid] > k) l = mid+1,wans = mid;
			else r = mid - 1;
		}
		return wans;
	}
	bool cmp(int x,int y) {return x>y;}
	void solve()
	{
		int len1,len2,maxlen,wans;
		sort(a+1,a+n+1,cmp);
		for(int i=1;i<=n;i++)
		{
			int to = find(i);
			//printf("%lld ",to);
			if(to == i) continue;
			if(to == n) continue;
			//printf("1 ");
			len1 = i-1;len2 = to - i;
			if(to == m)
			{
				maxlen = min(len1,len2-1);
			}else if(to < m)
			{
				if(m - to  > len1) continue;
				ans = (ans + countC(m-to,len1))%MOD;
				len1 -= (m-to);
				maxlen = min(len1,len2-1);
			}else
			{
				if(to - m> len2) continue;
				ans = (ans + countC(to-m,len2))%MOD;
				len2 -= (to - m);
				maxlen = min(len1,len2-1);
			}
			wans = (ksm(2,n-to)+MOD)%MOD;
			int ws = 1;
			for(int j=1;j<=maxlen;j++)
			{
				ws = (ws+(countC(j,len1)*countC(j,len2))%MOD)%MOD;
			}wans = (wans * ws)%MOD;
			ans = (ans + wans) %MOD;
		}
		return ;
	}
	void Main()
	{
		freopen("sale.in","r",stdin);
		freopen("sale.out","w",stdout);
		scanf("%lld%lld",&C,&T);
		firstwork();
		while(T--)
		{
			ans = 0;
			scanf("%lld%lld",&n,&m);
			for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
			for(int i=1;i<=n;i++) a[i] *= 2;
			solve();
			printf("%lld\n",(ksm(2,n)-ans + MOD)%MOD);
		}
	}
}
