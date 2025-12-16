#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c, T;
int n, m;
int a[5010];
const ll M = 998244353;
ll fpow(ll a, ll b){
	if(b == 0) return 1;
	ll cur = fpow(a, b >> 1);
	cur = cur * cur % M;
	if(b & 1) cur = cur * a % M;
	return cur;
}

namespace special_A{
	void doit(){
		cout << fpow(2, n) << endl;
	}
}
namespace brute_force{
	int price[5010];
	pair<int, pair<int, int> > p[5010];
	int dp[5010];
	int ans = 0;
	void dfs(int step){
		if(step == n + 1){
			for(int i = 1; i <= n; i ++) p[i] = {- a[i] * (3 - price[i]), {- a[i], i}};
			sort(p + 1, p + n + 1);
			int got = 0;
			int _m = m;
			for(int i = 1; i <= n; i ++){
				int idx = p[i].second.second;
				if(price[idx] <= _m){
					got += a[idx];
					_m -= price[idx];
				} 
			}
			memset(dp, 0, sizeof(dp));
			for(int i = 1; i <= n; i ++){
				for(int j = m; j >= price[i]; j --){
					dp[j] = max(dp[j], dp[j - price[i]] + a[i]);
				}
			}
			if(got == dp[m]) ans ++;
			return;
		}
		price[step] = 1;
		dfs(step + 1);
		price[step] = 2;
		dfs(step + 1);
	}
	void doit(){
		dfs(1);
		cout << ans << endl;
	}
}

int main(){
	cin >> c >> T;
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	while(T --){
		cin >> n >> m;
		for(int i = 1; i <= n; i ++) cin >> a[i];
		if(c == 18) special_A::doit();
		else brute_force::doit();
	}
}

// 写不下去了，给你们看迷惑行为吧

/*
wo yao shang mi huo xing wei da shang

||      |   |   16        |   | 0320000
        |   |  COMBO      |   |        
        |   |             |   |        
        |   |             |   |        
        |   |             |   |        
        |   |             |   |        
        |   |             |   |        
        |   |             |   |        
        |   |             |   |        
________|___|_____________|___|________
        *good*            *good*       
DataErr0r                       EZ Lv.6

luogu kkksc03 chen_zhe lin_toto atcoder codeforces cf uid username hello world

//freopen // freopen
feropen freopne
int mian(){}
slae.in sale1.in sale2.in sale3.in sale4.in sale5.in sale6.in
"r",stdin "w",stdout
never gonna give you up
wo chang chang zhui yi guo qu
*/