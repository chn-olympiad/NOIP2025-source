#include <iostream>
#include <algorithm>
#include <unordered_map>

using i64 = long long;

const int MAXN = 5005, P = 998244353;

int c, t;
int n, a[MAXN];
i64 pows[MAXN], m;
int cnt = 0;
std::unordered_map<int, int> mp;


int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);
	std::cout.tie(nullptr);
	pows[0] = 1;
	for(int i = 1; i < MAXN; ++i){
		pows[i] = (pows[i - 1] * 2) % P;
	}

	std::cin >> c >> t;

	while(t--){
		std::cin >> n >> m;
		mp.clear();
		for(int i = 1; i <= n; ++i){
			std::cin >> a[i];
			++mp[a[i]];
		}

		cnt = 0;
		if(c <= 5){
		}else if(7 <= c && c <= 9){

		}else if(c == 14 || c == 15){

		}else if(c == 16){

		}else if(c == 17){

		}else if(c == 18){
			std::cout << pows[n] % P << '\n';
		}else if((10 <= c && c <= 12) || c == 19 || c == 20){

		}
	}
	return 0;
}