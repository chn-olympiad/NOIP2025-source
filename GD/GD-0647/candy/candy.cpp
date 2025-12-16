#include <bits/stdc++.h>

std::vector<long long int> candycost;
std::vector<long long int> candytwocost;

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.ans","w",stdout);
	long long int n,m; //n:糖果的种类数 m:小 R 的钱数
	long long int ans = 0;
	std::cin >> n >> m;	
	
	long long int candysave[n][2];
	
	for(long long int i = 0;i < n;i++)
	{
		std::cin >> candysave[i][0] >> candysave[i][1];
		candytwocost.push_back(candysave[i][0] + candysave[i][1]);
		candycost.push_back(candysave[i][0]);
	}
	std::vector<long long int>::iterator twoleast = std::min_element(candytwocost.begin(),candytwocost.end());
	long long int twoleastcost = *twoleast;
	std::sort(candycost.begin(),candycost.end());
	
	while(1)
	{
		std::vector<long long int>::iterator temp = std::min_element(candycost.begin(),candycost.end());
		long long int mincost = *temp;
		long long int mincostindex = std::distance(candycost.begin(),temp);
		
		if(mincost * 2 < twoleastcost)
		{
			if(mincost <= m)
			{
				m -= mincost;
				ans++;
				if(candycost[mincostindex] == candysave[mincostindex][0]) 
					candycost[mincostindex] = candysave[mincostindex][1];
				else
					candycost[mincostindex] = candysave[mincostindex][0];
			}
			else break;
		}
		else
		{
			if(twoleastcost <= m)
			{
				m -= twoleastcost;
				ans += 2;
			}
			else
			{
				if(mincost <= m)
				{
					m -= mincost;
					ans++;
					if(candycost[mincostindex] == candysave[mincostindex][0]) 
						candycost[mincostindex] = candysave[mincostindex][1];
					else
						candycost[mincostindex] = candysave[mincostindex][0];
				}
				else break;
			}
		}
	}
	std::cout << ans;
}

