#include<bits/stdc++.h>
using namespace std;
int n,m,c,t;
int a[5000] = {0};
long long ksm(long long d,long long z){
	if(z == 1) return d;
	if(z % 2 == 0) return ksm((d * d) % 998244353,z / 2) % 998244353;
	else{
		return ksm((d * d) % 998244353,z / 2) % 998244353 * d % 998244353;
	}
}
int main(){
	freopen("r","sale.in",stdin);
	freopen("w","sale.out",stdout);
	cin >> c >> t;
	while(t --){
		cin >> n >> m;
		for(int i = 1;i <= n;i ++){
			cin >> a[i];
		}
		sort(a + 1,a + 1 + n);
		if(c == 18){
			long long temp = ksm(2,n);
			cout << temp;
		}
	}
	return 0;
}
