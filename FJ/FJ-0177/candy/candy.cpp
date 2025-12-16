#include <iostream>
#include <vector>
#include <algorithm>

int main()
{
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	std::cout.tie(nullptr);
	
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	int64_t numCandy, money;
	std::cin >> numCandy >> money;
	std::vector<std::pair<int64_t, int64_t>> prices(numCandy);
	bool allEqual = true;
	for (auto &elem : prices)
	{
		std::cin >> elem.first >> elem.second;
		if (elem.first != elem.second)
			allEqual = false;
	}
	
	if (allEqual && money > 10000)
	{
		std::sort(prices.begin(), prices.end());
		int counter = 0;
		for (int idx = 0; idx < numCandy; idx++)
		{
			if (money < prices[idx].first)
				break;
			money -= prices[idx].first;
			counter++;
		}
		std::cout << counter << '\n';
		return 0;
	}
	
	std::vector<int64_t> dpArr(money + 1);
	for (auto candy : prices)
	{
		for (int curP = money; curP >= candy.first; curP--)
		{
			dpArr[curP] = std::max(dpArr[curP], dpArr[curP - candy.first] + 1);
		}
		auto combined = candy.first + candy.second;
		for (int curP = combined; curP <= money; curP++)
		{
			dpArr[curP] = std::max(dpArr[curP], dpArr[curP - combined] + 2);
		}
	}

	std::cout << dpArr[money] << '\n';
	return 0;
} 
