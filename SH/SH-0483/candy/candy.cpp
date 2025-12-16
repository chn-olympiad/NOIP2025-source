#include <iostream>
#include <fstream>
#include <algorithm>
#define int long long
using namespace std;
using i64 = long long;
ifstream fin("candy.in");
ofstream fout("candy.out");
const int MAXN = 1e5 + 5;
struct candy {i64 x, y, tot;} candies[MAXN];
bool cmp1(candy lhs, candy rhs) {
	if (lhs.tot == rhs.tot) return lhs.x < rhs.x;
	return lhs.tot < rhs.tot;
}
bool cmp2(candy lhs, candy rhs) {
	if (lhs.x == rhs.x) return lhs.y < rhs.y;
	return lhs.x < rhs.x;
}
signed main() {
	int n;
	i64 m, ans = 0;
	fin >> n >> m;
	for (int i = 1; i <= n; ++i) {
		fin >> candies[i].x >> candies[i].y;
		candies[i].tot = candies[i].x + candies[i].y;
	}
	sort(candies + 1, candies + n + 1, cmp1);
	i64 goal = candies[1].tot;
	//fout << x << " " << y << "\n";
	//fout << "goal " << goal << "\n\n";
	//fout << "onlyx\n";
	sort(candies + 1, candies + n + 1, cmp2);
	i64 lstx = 0; 
	for (int i = 1; i <= n; ++i)
		if (m >= candies[i].x && candies[i].x * 2 <= goal) {
			++ans;
			m -= candies[i].x;
			lstx = candies[i].x;
			//fout << candies[i].x <<"\n";
		}
	//fout << "\n";
	//fout << "restm " << m << "\n";
	i64 num = m / goal;
	m %= goal;
	//fout << "nbuy " << num * 2 << "\n\n";
	ans += num * 2;
	if (m + lstx >= goal) ++ans;
	//fout << "lastm " << m << "\n";
	fout << ans << "\n";
	return 0;
}
