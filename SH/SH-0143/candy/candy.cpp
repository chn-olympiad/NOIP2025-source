#include<iostream>
#include<fstream>
#include<algorithm>
#include<vector>
std::ifstream fin ("candy.in" );
std::ofstream fout("candy.out");
int main() {
	long long n; long long m; fin >> n >> m; 
	std::vector<long long> costs; 
	long long besttot = 3'000'000'000;
	for (long long i = 0; i < n; i++) {
		long long x; long long y; 
		fin >> x >> y; 
		long long tot = x + y; 
		if (tot < besttot) besttot = tot; 
		costs.push_back(x); 
	}
	std::sort(costs.begin(), costs.end()); 
	// std::cout << besttot << std::endl; 
	long long sum = 0; 
	long long best = 0; 
	for (long long i = 0; i <= n; i++) {
		if (i > 0) sum += costs[i-1]; 
		// std::cout << sum << ' '; 
		if (sum > m) break;
		long long ans = (m-sum) / besttot * 2 + i;
		if (ans > best) best = ans; 
		// std::cout << ans << std::endl; 
	}
	fout << best; 
}
