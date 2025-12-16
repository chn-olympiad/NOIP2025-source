#include <iostream>
using namespace std;

const long long TYPE_COUNT_MAX = 1e5;
const long long MONEY_MAX = 1e18;

long long type_count;
long long money;

long long types[TYPE_COUNT_MAX][2];

long long nums[TYPE_COUNT_MAX];

long long dfs(long long current_money = 0, long long total = 0)
{	
	long long result = total;
	for (long long i = 0; i < type_count; i ++)
	{
		nums[i] ++;
		
		if (current_money + types[i][nums[i] % 2] > money)
		{
			result = max(total, result);
			continue;
		}
		
		result = max(dfs(current_money + types[i][nums[i] % 2], total + 1), result);
		
		nums[i] --;
	}
	
	return result;
}

int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	scanf("%lld %lld", &type_count, &money);
	
	for (long long i = 0; i < type_count; i ++)
	{
		scanf("%lld %lld", &types[i][1], &types[i][0]);	// reversed
	}
	
	printf("%lld", dfs());
}

//long long odd_min = MONEY_MAX;
//long long even_min = MONEY_MAX;
//
//int main()
//{
//	freopen("candy.in", "r", stdin);
//	freopen("candy.out", "w", stdout);
//	
//	scanf("%lld %lld", &type_count, &money);
//	
//	for (long long i = 0, odd_price, even_price; i < type_count; i ++)
//	{
//		scanf("%lld %lld", &odd_price, &even_price);
//		
//		odd_min = min(odd_price, odd_min);
//		even_min = min(even_price, even_min);
//	}
//	
//	long long result = (money / (odd_min + even_min)) * 2;
//	
//	if (money % (odd_min + even_min) >= even_min)
//	{
//		result += even_min;
//	}
//	
//	printf("%lld", result);
//}
