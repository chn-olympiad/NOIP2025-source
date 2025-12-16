#include <bits/stdc++.h>

namespace solve
{
	void main()
	{
		int n,m;
		std::cin>>n>>m;
		for(int i=1;i<n;i++)
			std::cin>>m;
		std::cout<<n*(n+1ll)/2<<'\n';
	}
}

int main()
{
	#define PRO_B_LEM "tree"
		freopen(PRO_B_LEM".in","r",stdin);
		freopen(PRO_B_LEM".out","w",stdout);
		std::ios::sync_with_stdio(0);
		std::cin.tie(0);
		std::cout.tie(0);
	int T;
	std::cin>>T;
	while(T--)
		solve::main();
	return 0;
}