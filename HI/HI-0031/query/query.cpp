#include <iostream>
#include <math.h>
#include <vector>
using namespace std;

const long long LENGTH_MAX = 5 * 1e4;
const long long QUERY_COUNT_MAX = 1024;
const long long WRIGHT_MAX = 1e10;

long long length;
long long list[LENGTH_MAX];

long long query_count;

void solve()
{
	long long count_min, count_max;
	scanf("%lld %lld", &count_min, &count_max);
	
	long long result = 0;
	for (long long left = 0; left < length - count_min - 1; left ++)
	{
		for (long long right = min<long long>(max<long long>(count_min, 1) + left, length); (right < length && right - left < count_max); right ++)
		{
			printf("range %lld %lld size %lld\n", left, right, right - left); 
			
			long long weight = 0; 
			vector<long long> i_list;
			for (long long i = left; i <= right; i ++)
			{
				weight += list[i];
				
				if (left <= list[i] && list[i] <= right)
				{
					i_list.push_back(list[i]);
				}
			}
			
			long long current = 0;
			for (long long i = 0; i < (long long)i_list.size(); i ++)
			{
				if (i)
				{
					current ^= i_list[i] * weight;
				}
				else
				{
					current ^= i_list[i] * weight;
				}
			}			
			result = max(result, current);
		}
	}
	
	printf("%lld\n", result);
}

int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	
	scanf("%lld", &length);
	
	for (int i = 0; i < length; i ++)
	{
		scanf("%lld", &list[i]);
	}
	
	scanf("%lld", &query_count);
	
	while (query_count --)
	{
		solve();
	}
}
