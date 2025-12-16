#include<bits/stdc++.h>
using namespace std;
int n, q;
int a[50086];
long long pre[50086];
unsigned long long qp(long long a, long long b){
	unsigned long long ans = 1;
	while(b){
		if(b&1){
			ans = ans * a;
		}
		a = a * a;
		b >>= 1;
	}
	return ans;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d", &n);
	for(int i = 1; i <= n; i++){
		scanf("%d", &a[i]);
		pre[i] = pre[i-1] + a[i];
	}
	scanf("%d", &q);
	int L, R;
	while(q--){
		scanf("%d%d", &L, &R);
		unsigned long long ans = 0;
		for(int i = 1; i <= n; i++){
			long long k = -1e18;
			for(int l = max(1,i-R+L); l <= i; l++){
				for(int r = i; r <= min(n,i+R-L); r++){
					if(r-l+1>=L&&r-l+1<=R){
						k = max(k, pre[r] - pre[l-1]);
					}
				}
			}
			k *= i;
			k %= qp(2,64);
			ans ^= 1ull * k;
		}
		printf("%ull\n", ans);
	}
	return 0;
}
