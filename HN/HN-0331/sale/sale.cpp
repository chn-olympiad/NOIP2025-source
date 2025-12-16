#include<bits/stdc++.h>
typedef int int32;
#define int long long
using namespace std;
const int N = 5e3 + 5, mod = 998244353;
int c,t,n,m,a[N],b[N],ans,dp[2*N];
struct node{
	int x,y,id;
	bool operator<(const node& u) const
	{
		if(x*u.y==u.x*y)
		{
			if(x!=u.x)
				return x<u.x;
			return id>u.id;
		}
		return x*u.y<u.x*y;
	}
};
int power(int x,int k)
{
	int sum=1;
	while(k)
	{
		if(k&1)
			sum=sum*x%mod;
		k>>=1;
		x=x*x%mod;
	}
	return sum;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		ans=0;
		bool f=true;
		for(int i=1;i<=n;i++)
			cin>>a[i],f&=i==1||a[i]==a[i-1];
		if(f)
			cout<<power(2,n)<<'\n';
		else
		{
			for(int i=0;i<(1ll<<n);i++)
			{
				priority_queue<node>q;
				for(int j=1;j<=n;j++)
					b[j]=((i>>j-1)&1)+1,
					q.push({a[j],b[j],j});
				memset(dp,0,sizeof(int)*(m+1));
				for(int j=1;j<=n;j++)
					for(int k=m;k>=b[j];k--)
						dp[k]=max(dp[k],dp[k-b[j]]+a[j]);
				int tmp=m,sum=0;
				while(!q.empty()&&tmp)
				{
					while(!q.empty()&&q.top().y>tmp)
						q.pop();
					if(!q.empty())
					{
						tmp-=q.top().y;
						sum+=q.top().x;
						q.pop();
					}
				}
				ans+=sum==dp[m];
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}