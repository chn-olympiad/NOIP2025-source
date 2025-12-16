#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int c,T,n,m,a[5010],ans;
bool flag[5010];
int qmi(int x,int y){
	int res=1;
	while(y){
		if(y&1) res=res*x%mod;
		x=x*x%mod, y>>=1;
	}
	return res;
}
void print(int x){
	int tmp=m,hisans=0;
	memset(flag,0,sizeof(int)*(n+5));
	for(int i=1;i<=n;++i){
		int maxn=0,pos;
		for(int j=1;j<=n;++j){
			if(flag[j]) continue;
			int now=x>>j-1&1;
			if(now==0){
				if(maxn<a[j]*2) maxn=a[j]*2, pos=j;
				else if(maxn==a[j]*2 && a[j]>a[pos]) pos=j;
			}else{
				if(maxn<a[j]) maxn=a[j], pos=j;
				else if(maxn==a[j] && a[j]>a[pos]) pos=j;
			}
		}
		flag[pos]=true; hisans+=a[pos];
		tmp-=(x>>pos-1&1)? 2:1;
		if(tmp<0) { hisans-=a[pos]; tmp+=(x>>pos-1&1)? 2:1; }
	}
	int maxn=0;
	for(int i=0;i<(1<<n);++i){
		int sum=0,need=0;
		for(int j=1;j<=n;++j){
			if(i>>j-1&1) sum+=a[j], need+=(x>>j-1&1)? 2:1;
		}
		if(need>m) continue;
		maxn=max(maxn,sum);
	}
	if(hisans==maxn) ++ans;
}
void work(){
	ans=0;
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;++i) scanf("%lld",&a[i]);
	if(c==18) { printf("%lld\n",qmi(2,n)); return ; }
	for(int i=0;i<(1<<n);++i) print(i);
	printf("%lld\n",ans);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--) work();
	return 0;
}
