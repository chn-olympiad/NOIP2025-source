#include<iostream>
#include<fstream>
#include<algorithm>
#include<vector>
std::ifstream fin ("tree.in" );
std::ofstream fout("tree.out");
int p[8]; 
int color[8]; 
void solve() {
	int n; int m; fin >> n >> m; // m is useless
	p[1] = 1; 
	for (int i = 2; i <= n; i++) {
		fin >> p[i];
	}
	for (int i = 0; i <= n; i++) {
		color[i] = 0; 
	}
	int max = 0; 
//	std::cout << "Checkpoint 1" << '\n'; 
	while (color[0] < 1) {
		// solve
		bool dp[n+1][n+1]; 
//		std::cout << "Checkpoint 2" << '\n'; 
		for (int i = 0; i <= n; i++) 
			for (int j = 0; j <= n; j++) 
				dp[i][j] = false;
//		std::cout << "Checkpoint 3" << '\n'; 
		for (int xi = n; xi > 0; xi--) {
			int i = xi; 
			int col = color[i]; 
			while (true) {
				dp[i][col] = true; 
				if (i == 1) break;
				i = p[i]; 
			}
		}
//		for (int i = 0; i <= n; i++) {
//			std::cout << i << ' '; 
//			for (int j = 0; j <= n; j++) {
//				std::cout << (dp[i][j] ? "#" : ".") << ' '; 
//			}
//			std::cout << '\n'; 
//			std::cout << '\n'; 
//		}
		
//		std::cout << "Checkpoint 4" << '\n'; 
		int sum = 0; 
		for (int i = 1; i <= n; i++) {
			int least = 0; 
			while (dp[i][least]) {least++; }
			sum += least; 
		}
//		std::cout << "Checkpoint 5" << '\n'; 
		if (sum > max) max = sum; 
		
		// increment coloring
		color[n] += 1; 
		for (int i = n; i > 0; i--) {
			if (color[i] == n) {
				color[i] = 0; 
				color[i-1]++; 
			}
		}
//		std::cout << color[0] << color[1] << color[2] << color[3] << color[4] << color[5] << color[6] << color[7] << '\n';
	}
	fout << max << '\n'; 
}
int main() {
	int t; fin >> t; for (int i = 0; i < t; i++) solve(); 
}
