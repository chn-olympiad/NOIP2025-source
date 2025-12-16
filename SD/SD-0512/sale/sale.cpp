#include<bits/stdc++.h>
#define ll long long
#define p 998244353
//12pts~20pts
using namespace std;
ll t,c,m,n,a[5111],ans,ts,dp[55555] = {0},w[5111],wans,lef;
ll qpow(ll a,ll b){
	ll ret = 1;
	while(b){
		if(b&1)ret = (ret*a)%p;
		a=(a*a)%p;
		b>>=1;
	}
	return ret%p;
}
struct node{
	ll w,a;
	double b;
}cd[5111];
bool cmp(node a,node b){
	if(a.b!=b.b)return a.b>b.b;
	else return a.a>b.a;
}
void slove(int t){//O(t * 2^n * n*m) 
	double b[55555];
	memset(dp,0,sizeof dp);
	wans=0;
	lef = m;
	for(int i=0;i<n;i++){
		w[i] = ((t&(1<<i))!=0)+1;
		cd[i] = {w[i],a[i],a[i]/(double)w[i]};
	}
	
	for(int i = 0;i<n;i++)for(int j=m;j>=w[i];j--)dp[j] = max(dp[j],dp[j-w[i]]+a[i]);
	
	sort(cd,cd+n,cmp); 
	for(int i = 0;i<n;i++){
		if(lef>=cd[i].w){
			lef-=cd[i].w;
			wans+=cd[i].a;
		}
	}
	if(!(wans^dp[m])){
		ans++;
	}
}
int main(){
//	ios::sync_with_stdio(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=0;
		scanf("%d%d",&n,&m);
		for(int i=0;i<n;i++)scanf("%d",a+i);
		ts = 1<<n;
		if(n>20)ans=qpow(2,n);
		else for(int i=0;i<ts;i++)slove(i);
		printf("%d\n",ans);
	}
	return 0;
}
