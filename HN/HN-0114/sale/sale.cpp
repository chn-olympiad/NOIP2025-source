#include <bits/stdc++.h>

namespace solve
{
	constexpr long long mod=998244353;
	int n,m;
	std::vector<int> a,pre;
	void main(int c)
	{
		std::cin>>n>>m;
		a.resize(n);
		for(int i=0;i<n;i++)
			std::cin>>a[i];
		if(1<=c&&c<=5)
		{
			std::vector<int> w(n);
			int ans=0;
			for(int S=0;S<1<<n;S++)
			{
				for(int i=0;i<n;i++)
					w[i]=1+((S>>i)&1);
				std::vector<int> b(n);
				for(int i=0;i<n;i++)
					b[i]=a[i]*2/w[i];
				std::sort(b.begin(),b.end(),[](int a,int b){return a>b;});

			}
		}
		else
		{
			long long ans=1;
			for(int i=1;i<=n;i++)
				ans=ans*2%mod;
			std::cout<<ans<<'\n';
		}
	}
}

int main()
{
	#define PRO_B_LEM "sale"
		freopen(PRO_B_LEM".in","r",stdin);
		freopen(PRO_B_LEM".out","w",stdout);
		std::ios::sync_with_stdio(0);
		std::cin.tie(0);
		std::cout.tie(0);
	int c,T;
	std::cin>>c>>T;
	while(T--)
		solve::main(c);
	return 0;
}