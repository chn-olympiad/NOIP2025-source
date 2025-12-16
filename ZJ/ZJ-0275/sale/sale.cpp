#include <iostream>
#include <queue>
#define big long long
using namespace std;
constexpr big mod = 998244353;
big _,T,cnt,M;
big n,m,a[1003],w[1003];
big dp[1003];
struct Node{
	big id,a,w;
	friend bool operator < (const Node &l,const Node &r)
	{
		if(l.a*r.w != r.a*l.w) return l.a*r.w < r.a*l.w;
		if(l.a != r.a) return l.a < r.a;
		return l.id > r.id;
	}
};
priority_queue <Node> q;
big ksm(big x,big y)
{
	big rt = 1, tmp = x;
	while(y)
	{
		if(y&1) rt = rt*tmp%mod;
		y >>= 1;
		tmp = tmp*tmp%mod;
	}
	return rt;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld %lld",&_,&T);
	while(T--)
	{
		cnt = 0;
		scanf("%lld %lld",&n,&M);
		for(big i = 1;i <= n;i++)
		{
			scanf("%lld",a+i);
		}
		if(_ == 18) // 特殊性质 A
		{
			printf("%lld\n",ksm(2,n));
			continue;
		} 
		for(big st = 0;st < (1<<n);st++)
		{
			m = M;
			for(big i = 0;i <= m;i++) dp[i] = 0;
			// printf("ok %lld",st);
			for(big i = 0;i < n;i++)
			{
				w[i+1] = ((st>>i)&1)+1;
				q.push({i+1,a[i+1],w[i+1]});
			}
			for(big i = 1;i <= n;i++)
			{
				for(big j = m;j >= w[i];j--)
				{
					dp[j] = max(dp[j],dp[j-w[i]]+a[i]);
				}
			}
			big V = dp[m], val = 0; // 总价是这么多
			// 下面开始模拟
			while(!q.empty())
			{
				Node tmp = q.top(); q.pop();
				if(m >= tmp.w)
				{
					m -= tmp.w;
					val += tmp.a;
				}
			}
			cnt += (val == V);
			cnt = cnt%mod;
			// printf("%lld %lld %lld\n",st,V,val);
		}
		printf("%lld\n",cnt);
	}
	return 0;
}
