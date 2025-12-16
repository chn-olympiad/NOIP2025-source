#include<bits/stdc++.h>
#define endl '\n'
using namespace std;
typedef long long ll;
const ll MAXN = 1e5+5;
ll n, m;
bool same_po = true;
//ll dp[(ll)1e9+5];
struct cand{
	ll x, y;
}h[MAXN];
//void  
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
//	freopen("candy6.in", "r", stdin);
//	freopen("3123.txt", "w", stdout);
	cin >> n >> m;
	vector<ll> dp(m+5); 
	for(ll i = 0; i < n; i++){
		cin >> h[i].x >> h[i].y;
//		if(h[i].x != h[i].y){
//			same_po = false;
//		}
	}
//	if(same_po == true){
//		max_wcx();//如果所有x,y均相同，即满足性质A,那么实行优化 
//		return 0;
//	}
	dp[0] = 0;
	for(ll i = 0; i < n; i++){
		for(ll j = m; j >= 0; j--){
			ll k = 1, tmp_x, tmp_y;
			while(1){
				if(k%2 == 0){
					tmp_x = k/2;
					tmp_y = k/2;//x和y各自的数量 
				}
				else{
					tmp_x = k/2+1;
					tmp_y = k/2;//x和y各自的数量 
				}
//				cout << "k总数："<< k << ", x数量：" << tmp_x << ", y数量：" << tmp_y << endl; 
				ll tmp_num  = tmp_x*h[i].x + tmp_y*h[i].y; 
				if(tmp_num>j){
					break;
				} 
				dp[j] = max(dp[j], dp[j-tmp_num]+k);
				k++;
			}
		}
	}
//	for(ll i = 0; i <= m; i++){
//		cout << dp[i] << " ";
//	}
	cout << dp[m];
	return 0;
}
