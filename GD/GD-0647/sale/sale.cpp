#include <bits/stdc++.h>

struct after
{
	float beforesale;
	float cheap;
	float cost;
	after(float inbeforesale,float incheap,float incost) : beforesale(inbeforesale) , cheap(incheap) , cost(incost) {}
};

std::vector<float> beforesale;
std::vector<after> cheap;

int quart(int in)
{
	if(in == 0) return 1;
	return 2*quart(in - 1);
}

bool compare(after in1,after in2)
{
	if(in1.cheap == in2.cheap)
	{
		return in1.cost > in2.cost;
	}
	return in1.cheap > in2.cheap;
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.ans","w",stdout);
	int c,t;
	std::cin >> c >> t;
	
	for(int group = 0;group < t;group++)
	{
		int ans = 0;
		int n,mbackup;
		std::cin >> n >> mbackup; //n:糖果的数量 m:小 R 的钱数
		for(int i = 0;i < n;i++)
		{
			int temp;
			std::cin >> temp;
			beforesale.push_back(temp);
		}
		std::sort(beforesale.begin(),beforesale.end());
		
		for(int i = 0;i < quart(n);i++)
		{
			cheap = std::vector<after>();
			
			int m = mbackup;
			for(int j = 0;j < n;j++)
			{
				if(i & quart(j)) //位为1 
				{
					cheap.push_back( after(beforesale[j], beforesale[j]/2 ,2) );
				}
				else
				{
					cheap.push_back(after(beforesale[j],beforesale[j],1));
				}
			}
			
	//		for(int j = 0;j < n;j++)
	//		{
	//			std::cout << cheap[j].cheap << " ";
	//		}
	//		std::cout << std::endl;
			
			std::sort(cheap.begin(),cheap.end(),compare);
			
			for(int j = 0;j < n;j++)
			{
				if(m == 2 and cheap[j].cost == 1)
				{ //应急处理
					int least1[2] = {0,0};
					int least2 = 0;
					for(int k = j;k < n;k++)
					{
						if(cheap[k].cost == 1)
						{
							if(least1[0] == 0) least1[0] = cheap[k].beforesale;
							else if (least1[1] == 0) least1[1] = cheap[k].beforesale;
						}
						if(cheap[k].cost == 2)
						{
							if(least2 == 0) least2 = cheap[k].beforesale;
						}
					}
					if(least1[0] + least1[1] < least2) ans--;
					break;
				}
				if(m >= cheap[j].cost)
				{
					m -= cheap[j].cost;
				}
				
			}
			ans++;
		}
		std::cout << ans << std::endl;
	}
}
