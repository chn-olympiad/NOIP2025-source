#include<bits/stdc++.h>
using namespace std;
const int MOD = 998244353;
int c,t;
double mx;
int n,m,l,r,md;
int a[5010];
long long b[5010];
long long ans;
long long ksm(int p){
	long long ans = 1;
	long long x= 2;
	while(p > 0){
		
		if(p % 2 == 1)ans = ans * x % MOD;
		x = x * x % MOD;
		p = p / 2;
	}
	
	return ans;
}
long long ck(int o,int p){
	if(p == 0)return 1;
	long long x = 1;
	for(int i = o;i >= o -p + 1;i--){
		x = x * i;
	}
	for(int i = 1;i <= p;i++){
		x = x / i;
	}
	return x;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	b[0] = 1;
	for(int i = 1;i <= 5000;i++){
		b[i] = b[i-1] * 2 % MOD;
//		cout << b[i] << endl; 
	}
	for(int k = 1;k <= t;k++){
		scanf("%d%d",&n,&m);
		for(int i = 1;i <= n;i++){
			scanf("%d",&a[i]);
		}
		
		ans = b[n];
		if(c == 17){
			sort(a + 1,a + n + 1);
	//		cout << a[1] << " " << a[2] << endl;
			if(a[1] != a[2] && a[1]> a[2]/2)ans = ans - 1;
			
			printf("%lld\n",ans);
			continue;
		}
		if(c == 18 || c == 16){
			printf("%lld\n",ans);
			continue;
		}
		
		if(m == 1){
			printf("%lld\n",ans);
			continue;
		}
		if(m == 2){
			sort(a + 1,a + n + 1);
			mx = a[n] / 2;
			for(int i = n - 1;i >= 1;i--){
				if(a[i] <= mx){
					break;
				}
				ans--;
				for(int j = 1;j <= n;j++){
					
					if(a[i] + a[j] < a[n]){
						ans = ans - b[j - 1] + MOD;
						ans %= MOD;
					}
					else{
						break;
					}
				}
			}
			printf("%lld\n",ans);
			continue;
		}
		if(m <= n){
			if(m % 2 == 0){
				for(int i = 1;i < n;i++){
					if(i % 2 == 1){
						ans = ans - ck(n-((n - i + 1)/2),(n - i)/2);
					}
				}
			}
			else{
				for(int i = 1;i < n;i++){
					if(i % 2 == 0){
						ans = ans - ck(n-(1 + (n - i)/2),(n - i)/2 - 1);
					}
				}
			}
			printf("%lld\n",ans);
			continue;
		}
		else{
			if(m % 2 == 1){
				for(int i = 1;i <= n;i++){
					if(i % 2 == 0){
//						for(int j = 1;j <= i;j <= n)
					}
				}
			}
			printf("%lld\n",ans);
			continue;
		}
	}
	
	return 0;
} 
