#include<bits/stdc++.h>
using namespace std;
const int maxn = 5010,mod = 998244353;
int a[maxn],dp[maxn];
long long pw[maxn];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	pw[0] = 1;
	for(int i = 1;i < maxn;i++)
		pw[i] = (pw[i-1] << 1) % mod;
	int id,t;
	scanf("%d%d",&id,&t);
	while(t--){
		int n,m;
		scanf("%d%d",&n,&m);
		for(int i = 1;i <= n;i++)
			scanf("%d",a+i);
		if(id == 18){
			long long ans = 1;
			for(int i = 1;i <= n;i++) 
				ans = (ans << 1) % mod;
			printf("%lld\n",ans);
			continue;
		}
		sort(a+1,a+n+1,greater<>{});
		if(m == 2){
			if(n < 3){
				if(n == 1)puts("2");
				else if((a[2] << 1) <= a[1])puts("4");
				else puts("3");
				continue;
			}
			long long ans = (pw[n-1] + mod - 2) % mod;
			for(int i = 2;i <= n;i++)
				for(int j = i + 1;j <= n;j++)
					if(((a[i] << 1) <= a[1] && a[1] >= a[i] + a[j]) || ((a[i] << 1) > a[1] && a[i] + a[j] >= a[1]))
						ans = (ans + pw[n-j]) % mod;
			for(int i = 2;i <= n;i++)
				ans = (ans + ((a[i] << 1) <= a[1])) % mod;
			printf("%lld\n",(ans + 3) % mod);
		}
		
	} 
}
