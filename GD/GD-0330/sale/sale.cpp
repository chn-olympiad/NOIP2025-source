#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e4+10;
const ll p=998244353;
int c,T,n,m;
ll a[N],dp[N][2],now,d;
ll qp(ll x,ll y){
	ll res=1;
	while(y){
		if(y&1) res=res*x%p;
		x=x*x%p; y>>=1;
	}
	return res;
}
ll get_ans(ll x,ll y){
	if(x>=y) return 0ll;
	return ((qp(2,y-1)-qp(2,x-1))%p+p)%p;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		sort(a+1,a+n+1);
		if(m>n) m-=n;
		dp[1][0]=dp[1][1]=qp(2,n-m);
		for(int i=2;i<=m;i++){
			dp[i][0]=(dp[i-1][0]+dp[i-1][1])%p;
			dp[i][1]=dp[1][1];
			now=a[n-m+i];
			for(int j=n-m+i-1,d;a[j]*2>=now&&j>=1;j--){
				d=lower_bound(a+1,a+n+1,now-a[j])-a;
				dp[i][1]=(dp[i][1]+get_ans(d,j))%p;
			}
		}
		printf("%lld\n",dp[m][1]+dp[m][0]);
		for(int i=1;i<=m;i++) dp[i][1]=dp[i][0]=0;
	}
	return 0;
} 
