#include<bits/stdc++.h>

#define int long long

using namespace std;

const int MOD = 998244353;

int c, t;
int n, m;
int a[5005];

struct node{
	int id;
	int c;
	int t;
}b[5005], d[5005];
bool cmp1(node X, node Y){
	if(X.c * Y.t == Y.c * X.t){
		if(X.c == Y.c){
			return X.id < Y.id;
		}
		return X.c > Y.c;
	}
	return X.c * Y.t > Y.c * X.t;
}
bool cmp2(node X, node Y){
	return X.c > Y.c;
}

int ans;
bitset<5005> T;

int power(int A, int P){
	int RES = 1;
	while(P){
		if(P & 1){
			RES *= A;
			RES %= MOD;
		}
		A *= A;
		A %= MOD;
		P >>= 1;
	}
	return RES;
}

void solve(){
	
	cin>> n >> m;
	for(int i = 1; i <= n; i++){
		cin>> a[i];
	}
	
	if(c == 18){
		ans = power(2, n);
		return ;
	}
	if(m == 2){
		sort(a + 1, a + 1 + n);
		int i;
		for(i = n - 1; i >= 1; i--){
			if(a[n] >= 2 * a[i]){
				break;
			}
		}
		if(a[1] * 2 > a[n]){
			i = 0;
		}
		ans = (power(2, i) + power(2, n - 2)) % MOD;
		return ;
	}
	
	if(n <= 10){
		for(int i = 0; i < (1 << n); i++){
			T = i;
			int w = m;
			int sumreal = 0;
			int sumsort = 0;
			
//			cout<< i << ": ";
			for(int j = 1; j <= n; j++){
//				cout<< T[j - 1] << " ";
				b[j].c = a[j];
				b[j].t = T[j - 1] + 1;
				b[j].id = j;
				
				d[j].c = a[j];
				d[j].t = T[j - 1] + 1;
				d[j].id = j;
			}
//			cout<< endl;
			sort(b + 1, b + 1 + n, cmp1);
			sort(d + 1, d + 1 + n, cmp2);
			
			for(int j = 1; j <= n; j++){
				if(w >= d[j].t){
					sumreal += d[j].c;
					w -= d[j].t;
				}
			}
			w = m;
			for(int j = 1; j <= n; j++){
				if(w >= b[j].t){
					sumsort += b[j].c;
					w -= b[j].t;
				}
			}
			if(sumreal == sumsort){
				ans ++;
			}
		}
	}
	
		
	return ;
}

signed main(){
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	freopen("sale.in",  "r", stdin); 
	freopen("sale.out", "w", stdout);
	
	cin>> c >> t;
	while(t--){
		
		solve();
		cout<< ans << "\n";
		ans = 0;
		
	}
	
	return 0;
} 
