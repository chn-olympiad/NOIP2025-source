#include<bits/stdc++.h>
using namespace std;
const int MOD = 998244353;
const int N = 5e4+10;

int c,t,n,m,a[N],k,tmp;
long long sum;

int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> t;
	while(t--) {
		sum = 0;
		cin >> n >> m;
		for(int i=1; i<=n; i++) {
			cin >> a[i];
		}
		if(m == 2) {
			sort(a+1,a+1+n);
			for(int i=n-1; i>=1; i--) {
				if(2*(long long)a[i] > a[n]) {
					for(int j=i-1; j>=1; j--) {
						if(a[j] + a[i] < a[n]) {
							tmp = 1;
							for(int k=1;k<=j;k++){
								tmp = (tmp*2)%MOD;
							}
							sum = (sum+tmp)%MOD;
							break;
						}
					}
				}
			}
			tmp = 1;
			for(int i=1;i<=n;i++){
				tmp = (tmp*2)%MOD;
			}
			cout << (tmp + MOD - sum)%MOD << endl;
		}
	}
	return 0;
}


