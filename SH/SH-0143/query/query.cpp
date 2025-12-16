#include<iostream>
#include<fstream>
#include<algorithm>
#include<vector>
std::ifstream fin ("query.in" );
std::ofstream fout("query.out");
int main() {
	int n; 
	fin >> n; 
	long long a[n+1]; 
	for (int i = 1; i <= n; i++) fin >> a[i]; 
	for (int i = 1; i <= n; i++) {
//		std::cout << a[i] << ' '; 
	}
	long long tot[n+1]; 
	tot[0] = 0; 
	for (int i = 1; i <= n; i++) 
		tot[i] = tot[i-1] + a[i]; 
	// so range from L to R would be
	// tot[R] - tot[L-1]
	int Q; 
	fin >> Q; 
	for (int q = 0; q < Q; q++) {
		int x, y; fin >> x >> y; 
//		std::cout << l << ' ' << r << '\n';
		long long best[n+1]; 
		for (int i = 1; i <= n; i++) {
			best[i] = -100000000000; 
		}
		for (int l = x; l <= y; l++) {
//			std::cout << l << ' '; 
			for (int s = 1; s <= n - l + 1; s++) {
				int e = s + l - 1; 
//				std::cout << s << ' ' << e << '\n'; 
				int t = tot[e] - tot[s-1]; 
				for (int i = s; i <= e; i++) {
					if (t > best[i]) {
						best[i] = t; 
					}
				}
			}
		}
//		for (int i = 1; i <= n; i++) {
//			std::cout << best[i] << '\n'; 
//		}
		unsigned long long result = 0; 
		for (int i = 1; i <= n; i++) {
			result ^= i * best[i]; 
		}
		fout << result << '\n'; 
	}
}
