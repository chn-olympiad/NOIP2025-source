#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mn = 1e3*5+10;
const int mod = 998244353;
int c,t;
double v1[mn],v2[mn];

ll ksm(int a,int b){
	ll res = 2;
	while(b>1){
		if((b%2) != 0){
			res = (res*a)%mod;
			b-=1;
		}
		else{
			res = (res * res) % mod;
			b=(b >> 1);
		}
	}
	return res;
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	cin >> c >> t;
	while(t--){
		int n,m;
		cin >> n >> m;
		int a[mn];
		for(int i = 0 ; i <mn ; i++){
			a[i] = -1;v1[i]=-1;v2[i]=-1;
		}
		for(int i = 1 ; i <= n ; i++){
			cin >> a[i];
			v1[i] = a[i];
			v2[i] = a[i] / 2;
		}
		
		
		
		ll ans = ksm(2,n);
		cout<< ans << "\n";
	}
	return 0;
}
