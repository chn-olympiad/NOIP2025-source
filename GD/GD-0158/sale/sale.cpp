#include<bits/stdc++.h>
#define inf 0x3f3f3f3f3f3f3f3f
#define ll long long
#define mod 998244353
using namespace std;
const int N=5e3+5;
int c,T;
int n;
int m;
ll a[N]; 
int w[N];
ll f[N][N];
int ans;
struct Arr{
	int id;
	ll v;
}v[N];
int cmp(Arr x,Arr y){
	return x.v<y.v||(x.v==y.v&&(x.v*w[x.id]<y.v*w[y.id]))||((x.v==y.v&&x.v*w[x.id]==y.v*w[y.id]&&x.id>y.id));
}
void air(){
	return;
}
ll fac[N],inv[N];
ll qpow(ll x,int y){
	ll res=1;
	while(y){
		if(y&1){
			res=res*x%mod;
		}
		x=x*x%mod;
		y>>=1;
	}
	return res;
}
void dfs(int x){
	if(x>n){
		for(int i=1; i<=n; i++){
			v[i].v=a[i]/w[i];
			v[i].id=i;
		}
		sort(v+1,v+n+1,cmp);
		int res1=m;
		ll res2=0;
		for(int i=n; i>=1; i--){
			if(w[v[i].id]<=res1){
				res1-=w[v[i].id];
				res2+=a[v[i].id];
			}
		}
		
		for(int i=0; i<=n; i++){
			for(int j=0; j<=m; j++){
				f[i][j]=-inf;
			}
		}
		f[0][m]=0;
		for(int i=0; i<n; i++){
			for(int j=0; j<=m; j++){
				f[i+1][j]=max(f[i+1][j],f[i][j]);
				if(j-w[i+1]>=0)
				f[i+1][j-w[i+1]]=max(f[i+1][j-w[i+1]],f[i][j]+a[i+1]);
			}
		}
		ll res3=-inf;
		for(int i=0; i<=m; i++){
			res3=max(res3,f[n][i]);
		}
		if(res3==res2){
			ans++;
		}else{
			air();
		}
		return;
	}
	w[x]=1;
	dfs(x+1);
	w[x]=2;
	dfs(x+1);
	w[x]=0;
	return;
}
void main_(){
	scanf("%d%d",&n,&m);
	int flg=0;
	for(int i=1; i<=n; i++){
		scanf("%lld",&a[i]);
		a[i]*=2;
	} 
	for(int i=2; i<=n; i++){
		if(a[i]!=a[i-1]){
			flg=1;
			break;
		}
	}
	if(flg==0){
		printf("%lld\n",qpow(2,n));
		return;
	}
	if(n<=10){
		ans=0;
		dfs(1);
		printf("%d\n",ans);
		return;
	}
//	fac[0]=1;
//	for(int i=1; i<=n; i++){
//		fac[i]=fac[i-1]*i%mod;
//	}
//	inv[n]=qpow(fac[n],mod-2);
//	for(int i=n-1; i>=0; i--){
//		inv[i]=inv[i+1]*(i+1)%mod;
//	}
//	for(int i=0; i<n; i++){
//		if(){
//			
//		}
//	}
	return;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		main_();
	}
	return 0;
}
