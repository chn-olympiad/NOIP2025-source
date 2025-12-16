#include<bits/stdc++.h>
#define debug 0
using namespace std;
const int N = 5050;
int c,t,n,m,a[N];
int ksm(int a,int b,int mod){
	int ans = 1;
	while(b){
		if(b & 1)ans = ans * a % mod;
		a = a * a % mod;
		b /= 2;
	}
	return ans;
}
void the_true_main(){
	cin >> c >> t;
	while(t--){
		cin >> n >> m;
		for(int i = 1;i<= n;i++)cin >> a[i];
		cout << ksm(2,n,998244353) << "\n";
	}
}

int main(){
	#if debug == 0
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	#else
	cout << "Start Debug\n";
	#endif
	the_true_main();
	#if debug == 0
	fclose(stdin);
	fclose(stdout);
	#endif
	return 0;
}
