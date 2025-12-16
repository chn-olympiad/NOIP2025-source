#include<iostream>
#include<fstream>
#include<algorithm>
#include<vector>
std::ifstream fin ("sale.in" );
std::ofstream fout("sale.out");
long long M = 998244353;
long long n, m; 
long long a[10000];
long long inv[10000]; 
long long comb[5001][5001]; 

long long bin(long long k) {
	// given that a is sorted big to small, 
	// find index of first element <= k
	long long low = 0; 
	long long high = n; 
	// answer is within range [low, high]
	while (low < high) {
		long long mid = (low + high) / 2; 
		if (a[mid] <= k) {
			// a[mid] works, so search in [low, mid]
			high = mid; 
		} else {
			// a[mid] fails, so search in [mid+1, high]
			low = mid + 1; 
		}
	}
	return low; 
}

long long pow(int x) {
	if (x == 0) return 1; 
	if (x % 2 == 1) return 2 * pow(x - 1) % M; 
	long long p = pow(x / 2); 
	return p * p % M;
}

long long solve(bool debug) {
//	bool debug = true;
	fin >> n >> m; 
	if(debug)std::cout << n << ' ' << m << '\n'; 
	std::vector<long long> arr; 
	for (int i = 0; i < n; i++) {
		long long value; 
		fin >> value; 
		arr.push_back(-value); 
	}
	std::sort(arr.begin(), arr.end()); 
	for (int i = 0; i < n; i++) a[i] = -arr[i]; 
	a[n] = 0; 
	// iterate through each anchor X
	long long sum = 0; 
	for (long long i = 0; i < n; i++) {
		if(debug)std::cout << "i : " << i << '\n'; 
		long long x = a[i]; 
		if(debug)std::cout << "x : " << x << '\n';
		// the number of total chosen would be m - i - 1
		long long w = m - i - 1; 
		// then iterate through each violator
		// with cost < 1/2 X strictly. 
		// so start looking at first index which <= 1/2 X - 1
		long long k = (x + 1) / 2 - 1; 
		long long jmin = bin(k); 
		// let the number of items with cost > 1/2 X strictly be p
		// so the first index which <= 1/2 X gives this number
		long long p = bin(x / 2); 
			if(debug)std::cout << "p : " << p << '\n'; 
			if(debug)std::cout << "w : " << w << '\n'; 
		if (w > p - 1) continue; 
		// violator can also be 0
		for (long long j = jmin; j <= n; j++) {
			long long v = a[j]; 
			if(debug)std::cout << "i : " << i << '\n'; 
			if(debug)std::cout << "x : " << x << '\n'; 
			if(debug)std::cout << "j : " << j << '\n'; 
			if(debug)std::cout << "v : " << v << '\n'; 
			// let the number of items with cost >= X - V be q
			// so the first index which <= X - V - 1 gives this number
			long long q = bin(x - v - 1); 
			if(debug)std::cout << "p : " << p << '\n'; 
			if(debug)std::cout << "q : " << q << '\n'; 
			if(debug)std::cout << "w : " << w << '\n'; 
			// search for comb table, should give p choose w - q choose w
			long long diff = comb[p-1][w] - comb[q-1][w]; 
			if(debug)std::cout << "diff : " << diff << '\n'; 
			diff *= pow(n-j-1); 
			diff %= M; 
			if(debug)std::cout << "diff : " << diff << '\n'; 
			sum += diff; 
			sum %= M; 
			if(debug)std::cout << "sum : " << sum << '\n'; 
		}
	}
	sum = pow(n) - sum; 
	sum %= M; sum += M; sum %= M;
	return sum; 
}

int main() {
	// first generate the inverses mod 998244353
	inv[1] = 1; 
	for (long long i = 2; i < 6000; i++) {
		long long k = M / i + 1;
		inv[i] = k * inv[k * i - M] % M;  
		// std::cout << i << ' ' << inv[i] << '\n'; 
	}
	// then create a comb table of 0-5k x 0-5k
	for (long long y = 0; y <= 5000; y++) {
		// if x < y, 0
		// if x = y, 1
		comb[y][y] = 1; 
		for (long long x = y+1; x <= 5000; x++) {
			comb[x][y] = comb[x-1][y] * x % M * inv[x-y] % M; 
		}
	}
//	for (int i = 0; i < 10; i++) {
//		for (int j = 0; j < 10; j++) {
//			std::cout << comb[i][j] << ' '; 
//		}
//		std::cout << '\n'; 
//	}
	
	long long c; 
	fin >> c; 
	long long t; 
	fin >> t; 
//	solve(false); 
//	solve(false); 
//	solve(false); 
//	solve(false); 
//	solve(false); 
//	solve(true); 
	// ACTUALLY EDIT TO RUN MORE! AND OUTPUT TO FILE
	for (int i = 0; i < t; i++) fout << solve(false) << std::endl;
}
