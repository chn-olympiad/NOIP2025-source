#include<bits/stdc++.h>
#include<algorithm>
#define REP(i,j,k) for(long long i=(j);i<=(k);i++)
#define REV(i,j,k) for(long long i=(k);i>=(j);i--)
#define pb push_back
#define mkp make_pair
using namespace std;
using ll=long long;
constexpr long long N=1e5,M=1e5,V=1e18;
long long n,m,a[N+5],c,T;
namespace s_1
{
	int w[35]{};
	long long ans=0;
	void dfs(int nw)
	{
		if(nw==n+1)
		{
			double a[35]{};
			for(int i=1;i<=n;i++)
			{
				
			}
		}
		w[nw]=2;
		dfs(nw+1);
		w[nw]=1;
		dfs(nw+1);
	}
}
int main()
{
	// freopen("sale.in","r",stdin);
	// freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>m;
		REP(i,1,n) cin>>a[i];
		if(n<=10)
		{
			cin>>a[i];
			sort(a+1,a+n+1,greater<int>());
		}
	}
	return 0;
}
/*
1 (4)                                
| -                |
2 (3)              3(1)
| -     |  -   |      |
4 (2)   5(0)   6(1)   7(0)

1
|   -  |                
2      3                             
*/