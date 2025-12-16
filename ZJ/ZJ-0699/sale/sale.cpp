#include<bits/stdc++.h>
using namespace std;
const int P=998244353,eps=1e-6;
typedef long long ll;
int c1,t,a[5050],s[5050],w[5050],v[5050];
int n,m;
ll dp[5050],ans;
ll lmax(ll x,ll y){
	return x>y?x:y;
}
ll qpow(ll x,ll y){
	ll res=1;
	while(y>0){
		if(y%2==0){
			x=(x*x)%P;
			y/=2;
		}
		res=(res*x)%P;
		y--;
	}
	return res;
}
struct candy{
	int w,v;
}c[5050];
bool cmp(candy x,candy y){
	if(x.v/x.w==y.v/y.w){
		return x.v>y.v;
	}
	return x.v/x.w>y.v/y.w;
}
void dfs(int cnt){
	if(cnt==n+1){
		//先正常01背包
		for(int i=0;i<=m;i++)dp[i]=0;
		for(int i=1;i<=n;i++){
			c[i].w=w[i],c[i].v=v[i];
			for(int j=m;j>=w[i];j--){
				dp[j]=lmax(dp[j],dp[j-w[i]]+v[i]);
			}
		} 
		//然后再按照题目要求进行模拟
		sort(c+1,c+1+n,cmp);
		ll totw=0,totv=0;
		for(int i=1;i<=n;i++){
			if(totw+c[i].w>m)continue;
			totw+=c[i].w;
			totv+=c[i].v;
		}
		if(totv!=dp[m]){
			ans=(ans+1)%P;
			/*
			for(int i=1;i<=n;i++){
				cout << w[i] << " ";
			}
			cout << endl;
			cout << totv << " " << dp[m] << endl;
			*/
		}
		return;
	}
	w[cnt]=1;
	dfs(cnt+1);
	w[cnt]=2;
	dfs(cnt+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c1,&t);
	while(t--){
		ans=0;
		scanf("%d%d",&n,&m);
		bool f1=true;
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
			v[i]=a[i];
			if(a[i]!=a[i-1]&&i!=1){
				f1=false;
			}
		}
		//骗分 
		if(f1){
			printf("%lld\n",qpow(2,n));
			continue;
		}
		dfs(1);
		printf("%lld\n",((qpow(2,n)-ans)%P+P)%P);
	}
	return 0;
}
