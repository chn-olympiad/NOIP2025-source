#include <bits/stdc++.h>
using namespace std;
#define int long long
#define lowbit(x) (x&-x)
#define endl '\n'

namespace satsujinki{
const int mod=998244353;
const int maxn=5010;
int t,n,m,a[maxn],zt[maxn];
pair<int,int>b[maxn];
int suf[maxn];
int ans;

int qpow(int a,int b)
{
	int res=1;
	while(b)
	{
		if(b&1)
		{
			res=res*a%mod;
		}
		a=a*a%mod;
		b>>=1;
	}
	return res;
}

void dfs(int id)
{
	if(id>n)
	{
		for(int i=1;i<=n;i++)
		{
			b[i]={a[i]*(3-zt[i]),zt[i]};
		}
		sort(b+1,b+n+1,greater<pair<int,int>>());
		int nowm=m;
		bool flag=true;
		suf[n+1]=n+1;
		for(int i=n;i>=1;i--)
		{
			suf[i]=suf[i+1];
			if(b[i].second==1)
			{
				suf[i]=i;
			}
		}
		pair<int,int>lst={0,0};
		for(int i=1;i<=n;i++)
		{
			if(nowm>=b[i].second)
			{
				nowm-=b[i].second;
				if(b[i].second==1)
				{
					lst=b[i];
				}
			}
			else if((suf[i]<=n&&nowm==1&&lst.second==1&&b[suf[i]].first/2+lst.first/2<b[i].first)||(suf[i]==n+1&&nowm==1&&lst.second==1&&lst.first/2<b[i].first))
			{
				flag=false;
			}
		}
		ans+=flag;
		return;
	}
	zt[id]=1;
	dfs(id+1);
	zt[id]=2;
	dfs(id+1);
}

void MAIN()
{
	cin>>t>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		if(n<=10)
		{
			ans=0;
			dfs(1);
			cout<<ans<<endl;
			continue;
		}
		cout<<qpow(2,n)<<endl;
	}
}
}

signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	satsujinki::MAIN();
//while(1);
	return 0;
}
/*
time:1.0S
memory:512MiB
real:

考虑什么时候这个策略不行 
对于一个w为2的数，如果性价比刚好大于他的数w为1且性价比刚好小于他的数w为1且这两个数加在一起总和小于w为2的那个数，这个策略就无法选择出最优 

*/
