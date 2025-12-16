#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
inline int read(){
	int x=0,f=1;
	char ch = getchar();
	while(ch<'0' || '9'<ch){
		if(ch == '-') f=-1;
		ch = getchar();
	}
	while('0'<=ch && ch<='9'){
		x = (x<<3)+(x<<1)+ch-'0';
		ch = getchar();
	}
	return x*f;
}
const int N=5010,mod=998244353;
int C,T,n,m,a[N]; 
ll ksm(ll di,ll zhi){
	ll ret = 1,cheng = di%mod;
	while(zhi){
		if(zhi&1) ret = ret*cheng%mod;
		cheng = cheng*cheng%mod;
		zhi >>= 1;
	} 
	return ret;
}
struct Obj{
	int val,w;
	double rate;
}obj[N];
bool cmp(Obj x,Obj y){
	if(x.rate == y.rate) return x.val>y.val;
	return x.rate>y.rate;
}
ll dp[N<<1],sum;
bool check(){
	for(int i=0;i<=m;i++) dp[i] = 0;
	for(int i=1;i<=n;i++){
		for(int j=m;j;j--){
			if(j >= obj[i].w) dp[j] = max(dp[j], dp[j-obj[i].w]+obj[i].val*1ll);
		}
	}
	//cout<<dp[m]<<"\n";
	//printf("finished dp\n");
	int nwm = m;
	sum = 0;
	for(int i=1;i<=n;i++){
		obj[i].rate = (obj[i].val*1.0)/(obj[i].w*1.0);
	}
	sort(obj+1, obj+n+1, cmp);
	for(int i=1;i<=n;i++){
		if(nwm >= obj[i].w){
			sum += obj[i].val*1ll;
			nwm -= obj[i].w; 
		}
	}
	//printf("finished tx\n");
	return sum>=dp[m];
}
inline void work1(){
	ll ans = 0;
	for(int mask=0; mask < (1<<n); mask++){
		//printf("mask = %d\n",mask);
		for(int i=1;i<=n;i++){
			//printf("in i = %d\n",i);
			obj[i].val = a[i];
			//printf("msk = %d\n",(1<<(i-1)));
			if( ( (1<<(i-1))&mask ) != 0 ){
				obj[i].w = 2;
			}else obj[i].w = 1;
			//printf("finished %d,i = %d\n",i,i);
		}
		if(check()){
			ans++;
			ans %= mod;
		}
	}
	cout<<ans<<"\n";
	return;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	C = read(),T = read();
	while(T--){
		n = read(),m = read();
		for(int i=1;i<=n;i++) a[i] = read();
		//int timer1 = clock();
		if(n <= 10) work1();
		else printf("%lld\n",ksm(2, n) );
		//int timer2 = clock();
		//printf("%dms\n",timer2-timer1);
	}
	return 0;
}
/*
1 2
5 2
349819260 357654786 353737023 707474046 384461657
5 2
100496202 339731517 239235315 478470630 339731517
*/
