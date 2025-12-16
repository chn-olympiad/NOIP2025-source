#include<bits/stdc++.h>
using namespace std;
const int MAXN = 5e3 + 7;
const long long MOD = 998244353;//hope i didnt type it wrong
//an endless tale of the CandyShop...
struct Candy{
	long long a,w;
}candy[MAXN];
int c,T;
long long n,m;
bool cmp(Candy x,Candy y){
	if(y.w * x.a > x.w * y.a) return true;
	else if(y.w * x.a == x.w * y.a) return x.w > y.w;
	else return false;
}
bool two[MAXN];
bool check(){
	Candy now_price[MAXN];
	for(int i = 1;i <= n;i++){
		now_price[i].a = candy[i].a;
		if(two[i]) now_price[i].w = 2;
		else now_price[i].w = 1;
	}
	
	sort(now_price + 1,now_price + 1 + n,cmp);
//	for(int i = 1;i <= n;i++){
//		printf("%lld %lld\n",now_price[i].a,now_price[i].w);
//	}
	
	long long money = m;
	long long sum = 0;
	for(int i = 1;i <= n;i++){
		if(money < now_price[i].w) continue;
		money -= now_price[i].w;
		sum += now_price[i].a;
	}
	
	long long dp[MAXN << 1];//dp[i][j] means after costing j the max value can get at the i_th thing
	memset(dp,0,sizeof(dp));
	for(int i = 1;i <= n;i++){
		for(int j = m;j >= now_price[i].w;j--){
			dp[j] = max(dp[j],dp[j - now_price[i].w] + now_price[i].a);
		}
	}
//	printf("sum:%lld max:%lld\n",sum,dp[m]);
	return sum >= dp[m];
}
long long Fast_mi(long long x,long long y){
	//x^y
	long long res = 1;
	while(y){
		if(y & 1) res = (res * x) % MOD;
		x = (x * x) % MOD;
		y >>= 1;
	}
	return res;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	//我不会组合数学 TAT 
	//这个"原价总和最大"是该定价方式能买到的最大？
	//3 hours left...
	scanf("%d%d",&c,&T);
	
	while(T--){
		bool flag = true;
		scanf("%lld%lld",&n,&m);
		for(int i = 1;i <= n;i++){
			scanf("%lld",&candy[i].a);
			if(i >= 2 && candy[i].a != candy[i - 1].a){
				flag = false;
			}
		}
		if(flag){
			printf("%lld\n",Fast_mi(2,n));
			continue;
		}
		long long ans = 0;
		for(long long i = 0;i < (1 << n);i++){
			long long cnt = 0;
			for(int j = 0;j < n;j++){
				two[j + 1] = (i >> j) & 1;
				if(two[j + 1]) cnt++;
			}
//			printf("cnt:%lld\n",cnt);
			if(m - cnt >= n){ans++;continue;}
			else if(check()) ans++;
		}
		printf("%lld\n",ans);
		//O(nm * 2^n)
		//相信少爷机 
	}
	return 0;
}
