#include <bits/stdc++.h>
int id, T = 1;
namespace cjdst{
	typedef long long ll;
	typedef std::pair <int, int> pii;
	typedef std::pair <ll, ll> pll;
	const int mod = 998244353;
	std::vector <int> ksm(5005, 0);
	void init(){
		ksm[0] = 1;
		for(int i = 1; i <= 5000; i++){
			ksm[i] = ksm[i - 1] * 2 % mod;
		}
	}
	bool check(int cur, int n, int m, std::vector <int> &a){
		// std::cerr << cur << ' '; 
		// 将选的1弹出至m=2，然后选2的，看看是否更优 
		// 显然这就是最优解 
		std::vector <int> b({0}), c({0});
		for(int i = 1; i <= n; i++){
			if(cur >> (i - 1) & 1) b.push_back(a[i]);
			else c.push_back(a[i]);
		}
		// std::sort(b.begin() + 1, b.end(), std::greater <int>());
		// std::sort(c.begin() + 1, c.end(), std::greater <int>());
		int cur1 = 1, cur2 = 1;
		while(cur1 < int(b.size()) && cur2 < int(c.size()) && m >= 1){
			int xx = b[cur1] * 2;
			int yy = c[cur2];
			if(xx <= yy && m >= 2) m -= 2, cur2++;
			else if(m >= 1) m--, cur1++;
		}
		while(cur1 < int(b.size()) && m >= 1){
			m--, cur1++;
		}
		while(cur2 < int(c.size()) && m >= 2){
			m -= 2, cur2++;
		}
		if(cur2 == int(c.size())) return 1;
		if(cur1 == 1) return 1;
		if(m == 1){
			if(b[cur1 - 1] < c[cur2]) return 0;
		}
		if(cur1 > 2){
			if(c[cur2] > b[cur1 - 1] + b[cur1 - 2]) return 0;
		}
		return 1;
	}
	
	void brute_force(int n, int m, std::vector <int> &a){// O(Tn2^n)，预计得分 20pts 
		std::sort(a.begin() + 1, a.begin() + n + 1, std::greater <int>());// 和 road 一样，预先排序省一个 log 
		ll ans = 0;
		for(int i = 0; i < (1 << n); i++){
			ans += check(i, n, m, a);
		}
		std::cout << ans << '\n';
	}
	
	void m_is_2(int n, int m, std::vector <int> &a){// O(Tn^2)，预计得分 20pts 
		// 只有两种方式：选两个1或选一个2 
		// 正难则反（虽然正也不难），考虑选一个2大于选两个1的情况 
		// 进一步地，显然前三项就可以得出答案……吗？ 
		// 不一定，但是前两个1和第一个2肯定可以得出答案 
		// 而且显然如果第一个是1肯定是最优的 
		std::sort(a.begin() + 1, a.begin() + n + 1, std::greater <int>());
		ll ans = ksm[n];
		for(int i = 2; i <= n; i++){// 只有一个1 
			if(a[i] < a[1] && a[i] * 2 > a[1]) ans = (ans - 1 + mod) % mod;
		}
		if(n >= 3){
			for(int i = 2; i <= n; i++){
				for(int j = i + 1; j <= n; j++){
					// 必须满足a[i]排在a[1]前面 
					if(a[i] + a[j] < a[1] && a[i] * 2 > a[1]){
						ans = (ans - ksm[n - j] + mod) % mod;
					}
				}
			}
		}
		std::cout << ans << '\n';
		
	}
	
	void A(int n, int m, std::vector <int> &a){// O(T)，预计得分 4pts 
		// 显然如果 A_i 相等的话，选哪个都一样 
		std::cout << ksm[n] << '\n';
		return;
	}
	
 	void solve(){
		int n, m;
		std::cin >> n >> m;
		std::vector <int> a(n + 5, 0);
		for(int i = 1; i <= n; i++){
			std::cin >> a[i];
		}
		if(m == 1){
			std::cout << ksm[n] << '\n';
			return;
		}
		if(1 <= id && id <= 5) brute_force(n, m, a);
		else if((7 <= id && id <= 9) || (14 <= id && id <= 15)) m_is_2(n, m, a);
		else if(id == 18) A(n, m, a);
		else std::cout << "It can be solved by using DP, but I don't know DP at all!!!\n";
	}
}
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	std::ios::sync_with_stdio(0);
	std::cin.tie(0);
	std::cout.tie(0);
	cjdst::init();
	std::cin >> id >> T;
	while(T--) cjdst::solve();
	return 0;
}

