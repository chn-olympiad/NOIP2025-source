#include <bits/stdc++.h>
using namespace std;
const int N = 5005;
const int p = 998244353;
long long a[N];
long long lim[N];
int n,m;

bool cmp(int a ,int b){
	return a < b;
}
long long qpow(long long a,long long b){
	if(b==0)return 1;
	long long res = 1;
	while(b){
		if(b%2==1){
			res *= a;
			res%=p;
		}
		b =b>>1;
		a = a*a%p;
	}
	return res%p;
}
int T,c;
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c>>T;
	while(T--){
	cin >> n >> m;
	for(int i  = 1 ; i<= n ; i ++){
		cin >>a[i];
	}
	sort(a + 1 , a + n + 1 , cmp );
//	for(int i = 1 ;i <= n ; i ++){
//		for(int j = 1 ; j <= n ; j ++){
//			if(!lim[i]&&2*a[i] > a[j]){
//				lim[i] = j;
//			}
//		}
//	}
//	long long sum = 0;
//	for(int  i = 1 ; i <= n ; i ++){
//		for()
//	}
	long long ans = 0;
	int t = 0;
	for(int i = 1; i <= n ; i ++){
		if(2*a[i] > a[n] &&a[i]!=a[n]){
			t = i;
			break;
		}
		if(i==n){
			cout << qpow(2,n)<<endl;
			return 0;
		}
	}
	for(int i = t ; i <= n - 1 ; i ++){
		int k = 0;
	//	cout<<t;
		for(int j = 1 ; j <= i ; j ++){
			if(k == 0&&a[i] + a[j] >= a[n]){
				k = j - 1;
			//	cout<<a[i]+a[j];
			}
		}
		ans += qpow(2,k);
		ans %= p;
	}
	cout<<(qpow(2,n) - ans+p)%p<<endl;
	for(int i = 1 ; i <= n ; i ++){
		a[i] = 0;
	}
	}

	return 0;
} 
