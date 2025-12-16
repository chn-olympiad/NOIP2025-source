#include<iostream>
#include<cstdio>
#define int long long
using namespace std;
const int N=5e4+10;
__int128 MOD=1;
int n,q,l,r,ans;
int num[N],pre[N];
bool flag;
int Max(int a,int b){
	if(a>b) return a;
	else return b;
}
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	for(int i=1;i<=64;i++) MOD*=2;
	scanf("%lld",&n);
	for(int i=1;i<=n;i++){
		scanf("%lld",&num[i]);
		pre[i]=pre[i-1]+num[i]; 
	}
	scanf("%lld",&q);
	while(q--){
		scanf("%lld%lld",&l,&r);
		ans=0;
		if(l==r){
			int maxn=0;
			for(int i=1;i<=n;i++){
				for(int j=max(1ll,i-l+1ll);j<=i;j++){
					if(j+l-1ll>n) break;
					maxn=max(maxn,pre[j+l-1ll]-pre[j-1ll]);
				}
				maxn=(maxn+MOD);
				ans=(ans xor((i*maxn%MOD)%MOD))%MOD;
			}
		}
		printf("%lld\n",ans%MOD);
	}
	return 0;
} 
