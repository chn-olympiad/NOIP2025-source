#include<iostream>
#include<algorithm>
#include<stdio.h>
#define ll long long
using namespace std;
const int MAXN = 5005;
const int mod = 998244353;
ll c,t,n,m,ans = 1;
ll a[MAXN],base[MAXN];
bool flag = 1;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		flag = 1;
		ans = 1;
		scanf("%lld%lld",&n,&m);
		for(int i = 1;i <= n;i++){
			scanf("%lld",&a[i]);
			ans = (ans * 2) % mod;
			base[i] = ans; 
			if(a[i] != a[i - 1] && i != 1) flag = 0; 
		}
		if(flag){
			printf("%lld\n",ans); 
		}else if(m == 2){
//			sort(a + 1,a + 1 + n);
//			int x = a[n - 1],y= a[n];
//			for(int i  = n - 2;i >= 1;i--){
//				if(x + a[i] < y) ans  = (ans - base[i] + mod) % mod; 
//			}
			int xx = max(a[1],a[2]),yy = min(a[1],a[2]);
			for(int i = 3;i <= n;i++){
				if(a[i] >= xx){
					int cc = yy;
					yy = xx;
					xx = a[i];
				}else if(a[i] >= yy){
					yy = a[i];
				}
			}
			int cnt = 0,cnt2 = 0;
			for(int i  = 1;i <= n;i++){
				if(yy + a[i] < xx) cnt++; 
				if(a[i] == yy ) cnt2++;
			}if(cnt2) cnt--;
			for(int i = n - 2;i >= n - cnt - 1;i--){
				ans = (ans - base[i] + mod) % mod;
			}
			printf("%lld\n",ans);
		}else{
			printf("%lld\n",ans);
		}
	}
	 
	return 0;
}
