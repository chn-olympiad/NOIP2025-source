#include <bits/stdc++.h>
using namespace std;
const int N = 5e4 + 5,Q = 1026;
const unsigned long long mod = (1 << 64);
long long n,a[N],sum[N];
long long query(int l,int r){
	long long ans = 0;
	for(int i = 1;i <= n;i++){
		long long ansi = -1;
		for(int j = i - r;j <= i;j++){
			for(int k = l;k <= r;k++){
				if(j + k >= i){
					ansi = max(ansi,sum[k] - sum[j - 1]);
				}
			}
		}
		ans ^= ((1ll * i * ansi + mod) % mod);
	}
	return ans;
	
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin >> n;
	//cout << mod;
	for(int i = 1;i <= n;i++){
		cin >> a[i];
		sum[i] = sum[i - 1] + a[i];
		
	}
	int q;
	cin >> q;
	while(q--){
		int l,r;
		cin >> l >> r;
		cout << query(l,r) << endl;
	}
	return 0;
}
