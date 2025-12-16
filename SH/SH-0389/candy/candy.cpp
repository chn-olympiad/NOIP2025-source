#include<iostream>
#include<fstream>
#include<algorithm>
std::ifstream fin("candy.in");
std::ofstream fout("candy.out");

struct node{
	long long x, y;
	bool operator < (const node&a) const{
		return x < a.x;
	}
}in[200005];
long long sum[200005];

int main() {
	int n; long long m; fin >> n >> m;
	for (int i = 1; i <= n; ++i) {
		fin >> in[i].x >> in[i].y;
	}
	std::sort(in+1, in+n+1); 
	long long ans = 0;
	for (int i = 1; i <= n; ++i) {
		sum[i] = sum[i-1] + in[i].x;
		if (sum[i] <= m) ans++;
	}
	for (int i = 1; i <= n; ++i) {
		int l = 0, r = n+1;
		while (l < r-1) {
			int mid = (l+r)/2;
			if (in[mid].x*2 <= in[i].x + in[i].y) l = mid;
			else r = mid;
		}
		long long tem = l;
		long long temm = m - sum[l];
		if (temm < 0) continue;
		tem += (temm/(in[i].x + in[i].y)) * 2; temm -= (temm/(in[i].x + in[i].y)) * (in[i].x + in[i].y);
		long long tem1 = tem, tem2 = tem;
		int teml = l;
		if (teml >= 1) {
			if (temm + in[teml].x >= (in[i].x + in[i].y)) tem2++;
		}
		l = l+1;
		if (l <= n) {
			if (in[l].x <= temm) tem1++;
		}
		ans = std::max(ans, std::max(tem1, tem2));
	}
	fout << ans;
} 
