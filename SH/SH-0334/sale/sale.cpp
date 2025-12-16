#include<bits/stdc++.h>
using namespace std; 
#define forRange(i_, a_, b_) for(i_ = a_; i_ < b_; i_ ++)


const long long MAXN = 1e4 + 10;
const long long MOD = 998244353;

int a[MAXN];

long long n, m;
long long ans;

int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	long long i, j, k, l;
	int c, T; cin >> c;
	for(cin >> T; T; T--){
		cin >> n >> m;
		forRange(i, 0, n) cin >> a[i];
		
		if(m == 2 * n - 1){
			ans = 1;
			forRange(i, 0, n){
				ans <<= 1;
				ans %= MOD;
			}
			cout << ans << "\n";
			continue;
		}
		if(m == 2 * n - 2){
			ans = 1;
			forRange(i, 0, n){
				ans <<= 1;
				ans %= MOD;
			}
			sort(a, a + n);
			forRange(i, 1, n){
				if(a[i] > a[0] && a[i] < a[0] * 2){
					ans -= 1;
				}
			}
			cout << ans << "\n";
			continue;
		}
		
		bool judge = true;
		forRange(i, 1, n){
			if(a[i - 1] != a[i]){
				judge = false;
				break;
			}
		}
		if(judge){
			ans = 1;
			forRange(i, 0, n){
				ans <<= 1;
				ans %= MOD;
			}
			cout << ans << "\n";
			continue;
		}
		if(m == 2){
			
			ans = 1;
			forRange(i, 0, n - 1){
				ans <<= 1;
				ans %= MOD;
			}
			cout << (ans * 3) % MOD << "\n";
			continue;
			
		} 
		if(m == 2){
			cout << n * m % MOD;
		} 
		ans = 1;
		forRange(i, 0, n){
			ans <<= 1;
			ans %= MOD;
		}
		cout << ans << "\n";
		
		
	}
	
	
	/*
	会做不会做不会做不会做不会做不会做不会做不会做不会做不会做不会做不会做不？ 
	不会做不会做不会做不会做不会做不会做不会做不会做不会做不会做不会做不会做！ 
	做不会做不会做不会做不会做不会做不会做不会做不会做不会做不会做不会做不会！ 
	会做不会做不会做不会做不会做不会做不会做不会做不会做不会做不会做不会做不？ 
	不会做不会做不会做不会做不会做不会做不会做不会做不会做不会做不会做不会做！ 
	做不会做不会做不会做不会做不会做不会做不会做不会做不会做不会做不会做不会！ 
	会做不会做不会做不会做不会做不会做不会做不会做不会做不会做不会做不会做不？ 
	不会做不会做不会做不会做不会做不会做不会做不会做不会做不会做不会做不会做！ 
	做不会做不会做不会做不会做不会做不会做不会做不会做不会做不会做不会做不会！ 
	*/
	
	
	return 0;
} 

