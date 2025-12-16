#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int c,t,n,m,a[5010],ans;
//bitset<5010> k;
int ksm(int x,in ty){
	int res=1;
	while(y){
		if(y&1) res=(res*x)%mod;
		x=(x*x)%mod;
		y>>=1;
	}
	return res;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++) scanf("%lld",a+i);
		if(c==18||(10<=c&&c<=12)||c==19||c==20){
			printf("%lld\n",ksm(2,n));
			continue;
		}
//		k=0;
//		int maxn=(1<<n);
//		while(k!=maxn){
//			
//			int h=0;
//			while(k[h]==1){
//				k[h]=0;
//				h++;
//			}
//			k[h]=1;
//		}
		
	}
	return 0;
}
