#include<bits/stdc++.h>
#define ll long long
#define N 50005
using namespace std;
int c,t,n,m;
ll a[N],rnk[N],jc[N],ny[N],mod=998244353,b[N];
ll qpow(ll x,ll k){
	ll ans=1;
	for(;k;k>>=1){
		if(k&1)ans=(ans*x)%mod;
		x=(x*x)%mod;
	}
	return ans;
}
bool cmp(ll x,ll y){
	return x>y;
}
ll C(int x,int y){
	return (((jc[x]*ny[y])%mod)*ny[x-y])%mod;
}
ll solve1(int x,int j){
	//printf("%d,%d:\n",x,j);
	int rk=rnk[x];
	if(rk-m+j<0||m-1-j<0)return 0;
	ll sum=C(rk-1,m-1-j),ans=0;
	int s=n;
	for(int i=rk;i<x;i++){//枚举c1(w[rc~i-1]=1;w[i]=2) 
		int t1=j-i,t2=x-j-1;
		while(a[x]+a[s]<a[i]){
			s--;
		}
		ans=(ans+(C(t1+t2,t1)*qpow(2,n-s))%mod)%mod;
	}
	//printf("%lld %lld\n",ans,sum);
	return (sum*ans)%mod;
}
void solve(){
	sort(a+1,a+n+1,cmp);
	int k=1;
	for(int i=1;i<=n;i++){
		while(a[k]/2>=a[i])k++;
		rnk[i]=k;//i的最高排名（前面i-1个价格全为2）&第一个a[j]/2<a[i]的j 
	}
	ll sum=0;
	for(int i=1;i<=n;i++){//选择b 
		for(int j=rnk[i];j<i;j++){//选择b的排名 
			b[i]=(b[i]+solve1(i,j))%mod;
		}
		sum=(sum+b[i])%mod;
	}
	ll ans=(qpow(2,n)-sum+mod)%mod;
	printf("%lld\n",ans);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	jc[0]=ny[0]=jc[1]=ny[1]=1;
	for(int i=2;i<=5002;i++)jc[i]=(jc[i-1]*i)%mod;
	for(int i=2;i<=5002;i++)ny[i]=qpow(jc[i],mod-2);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		solve();
	}
	return 0;
}
