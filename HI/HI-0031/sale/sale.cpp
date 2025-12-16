#include <iostream>
#include <algorithm>
using namespace std;

const long long MOD_FACTOR = 998244353;
const long long QUERY_COUNT_MAX = 5 * 1e4;
const long long CANDY_COUNT_MAX = 5000;
// const long long N_MAX = 5 * 1e4; // Joking?
const long long MONEY_MAX = 2 * CANDY_COUNT_MAX - 1;

long long candy_count, money;
long long raw_prices[CANDY_COUNT_MAX];

long long dp[CANDY_COUNT_MAX][2]; // dp[id][price] = raw_prices[id] / price;

void solve()
{
	scanf("%lld %lld", &candy_count, &money);
	
	for (long long i = 0; i < candy_count; i ++)
	{
		scanf("%lld", &raw_prices[i]);
	}
	
	sort(raw_prices, raw_prices + candy_count, [](long long a, long long b) -> bool {
		return a > b;
	});
	
	for (long long i = 0; i < candy_count; i ++)
	{
		dp[i][0] = raw_prices[i];
		dp[i][1] = raw_prices[i] / 2;
	}
}

int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	long long query_id, query_count;
	scanf("%lld %lld", &query_id, &query_count);
	
	// delete query_id; // :P
	
	while (query_count --)
	{
		solve();
	}
}
