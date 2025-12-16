#include<bits/stdc++.h>
using namespace std;
const int N = 1e4 + 10;
const int INF = 0x3f3f3f;
#define ll unsigned long long 
const ll mod = 1;

int n , a[N] , pre[N] , z[N];

int main(){
	freopen("query.in" , "r" , stdin);
	freopen("query.out" , "w" , stdout);
	cin >> n;
	for(int i = 1 ; i <= n ; i++){
		cin >> a[i];
		pre[i] = pre[i - 1] + a[i];
		z[i] = -INF;
	}
	int q , l , r;
	cin >> q;
	while(q--){
		ll ans = 0;
		cin >> l >> r;
		for(int i = 1 ; i <= n ; i++) z[i] = -INF;
		for(int i = l ; i <= r ; i++){
			for(int j = 1 ; j + i - 1 <= n ; j++){
				for(int k = j ; k <= j + i - 1 ; k++){
					if(z[k] < (pre[j + i - 1] - pre[j - 1])) z[k] = pre[j + i - 1] - pre[j - 1];
				}
			}
		}	
		bool f = 0;
		for(int i = 1 ; i <= n ; i++){
			if(z[i] < 0) {
				f = 1;
				cout << "18446744073709551603" << endl;
				break;
			}
			ans ^= (i * z[i]);
		}
		if(f == 0)cout << ans << endl;
	}
	return 0;
} 

/*
!noip@Nov29,2025:dream


4
2 4 -5 1
3
1 2
3 4
1 4



*/
