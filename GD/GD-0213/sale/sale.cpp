#include<bits/stdc++.h>
using namespace std;
int n,m,t,a[5009],c[5009][5009];
const int mod = 998244353;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%*d %d",&t);
	while(t--){
		scanf("%d %d",&n,&m);
		for(int i = 1; i <= n; i ++){
			scanf("%d",&a[i]);
		}
		if(m == 1){
			int o = 1;
			for(int i = 1; i <= n; i ++){
				o = (o << 1) % mod;
			}
			printf("%d\n",o);
			continue;
		}
		int o = 1;
		for(int i = 1; i <= n; i ++){
			o = (o << 1) % mod;
		}
		sort(a + 1,a + n + 1);
		c[0][0] = 1;
		for(int i = 1; i <= n; i ++){
			c[i][0] = 1;
			for(int j = 1; j <= i; j ++){
				c[i][j] = (c[i - 1][j - 1] + c[i - 1][j]) % mod;
			}
		}
		int ans = 0;
		for(int i = n; i >= 2; i --){
			int l = 0,r = 1;
			for(int j = i - 1; j >= 1 && a[i] - a[j] < a[j]; j --){
				if(a[j] == a[i])
					continue;
				while(a[l + 1] + a[j] < a[i])
					l ++,r = (r << 1) % mod;
				int len = n - j - 1,ls = m - n + i - 2;
			//	printf("%d %d %d %d\n",i,j,len,ls); 
				if(len >= ls && ls >= 0)
					ans = (ans + 1ll * c[len][ls] * r % mod) % mod;
			}
		}
		printf("%d\n",(mod + o - ans) % mod);
	}
}
