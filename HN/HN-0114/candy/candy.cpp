#include <bits/stdc++.h>

namespace solve
{
	int n;
	long long m;
	struct Candy{int x,y;};
	std::vector<Candy> candy;
	void main()
	{
		std::cin>>n>>m;
		candy.resize(n);
		for(int i=0;i<n;i++)
			std::cin>>candy[i].x>>candy[i].y;
		std::sort(candy.begin(),candy.end(),[](Candy a,Candy b)->bool{
			return a.x<b.x;
		});
		int m_candy=std::min_element(candy.begin(),candy.end(),[](Candy a,Candy b)->bool{
			return a.x+a.y!=b.x+b.y?a.x+a.y<b.x+b.y:a.x<b.x;
		})-candy.begin();
		std::vector<long long> sum(n);
		for(int i=0;i+1<n;i++)
			sum[i+1]=sum[i]+candy[i+(i>=m_candy)].x;
		long long ans=0;
		for(int i=0;i<n;i++)
			ans=std::max(ans,i+(m-sum[i])/(candy[m_candy].x+candy[m_candy].y)*2+((m-sum[i])%(candy[m_candy].x+candy[m_candy].y)>=candy[m_candy].x));
		std::cout<<ans;
	}
}

int main()
{
#define PRO_B_LEM "candy"
	freopen(PRO_B_LEM".in","r",stdin);
	freopen(PRO_B_LEM".out","w",stdout);
	std::ios::sync_with_stdio(0);
	std::cin.tie(0);
	std::cout.tie(0);
	solve::main();
	return 0;
}