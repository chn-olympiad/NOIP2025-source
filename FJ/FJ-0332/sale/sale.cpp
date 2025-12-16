#include <bits/stdc++.h>
#define int long long
constexpr int N = 5e3 + 5;
constexpr int mod = 998244353;
using namespace std;
int c,T,a[N],t[N],n,m,now = 0,l = 0;
int ksm(int x,int t){
	int res = 1, now = x;
	while(t){
		if(t & 1) {
			res *= now;
			res %= mod;
		}
		now *= now;
		now %= mod;
		t >>= 1; 
	}
	return res;
}
int C(int n,int m){
	if(n == 0 || m == 0 || m > n) return 0;
	int nmj = 1, mj = 1;
	for(int i = m + 1; i <= n ; i ++){
		nmj *= i;
	} 
	for(int i = 1; i <= (n - m); i ++){
		mj *= i;
	}
	return nmj / mj;
}
void except_5pts(){
	while(T--){
		cin >> n >> m;
		for(int i = 1 ; i <= n ; i ++)
			cin >> a[i];
		cout << C(n , m) * ksm(2 , n - m) << '\n';
	}
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> T;
	if(c == 18){
		except_5pts();
		return 0;
	}
	while(T--){
		memset(t , 0 , sizeof t);
		cin >> n >> m;
		for(int i = 1 ; i <= n ; i ++){
			cin >> a[i];
			t[a[i]] ++;
		}
		sort(a + 1, a + n + 1);
		l = a[n - m + 1];
		int r = 0, rs = 0;
		for(int i = n ; i >= 1 ; i --){
			if(a[i] != l){
				r = i;
			}
			if(!rs && a[i] == l){
				rs = i;
			}
		}
//		cout << ksm(2 , n - m) << " " << C(rs - r, n - r - m) <<" " << r << " " << rs <<" " << m - (n - rs)<< '\n';
		cout << ksm(2 , n - m) * (C(rs - r, n - r - m) + r);
	}
	return 0;
} 
