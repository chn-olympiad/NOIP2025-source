#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=998244353;
const ll inf=1e16;
const int N=5050;
int n,m,tid,T,a[N],p[N],fir[N],sec[N];
ll f[N][N],ans,c[N][N];
bool check(){
	
	for(int i=0;i<=n;i++){
		for(int j=0;j<=m;j++)f[i][j]=-inf;
	}
	f[0][0]=0;
	int x=0,y=0,w=m;
	for(int i=1;i<=n;i++){
		if(p[i]==1){
			fir[++x]=a[i];
			for(int j=0;j<=2;j++)f[i][j]=f[i-1][j];
			for(int j=0;j<=m;j++)f[i][j+2]=max(f[i-1][j+2],f[i-1][j]+a[i]);
		}
		else {
			sec[++y]=a[i];
			for(int j=0;j<=1;j++)f[i][j]=f[i-1][j];
			for(int j=0;j<=m;j++)f[i][j+1]=max(f[i-1][j+1],f[i-1][j]+a[i]);
		}
	}
	ll res=0,maxn=0;
	int i=1,j=1;
	while(i<=x&&j<=y&&w){
		if(fir[i]>=sec[j]*2){
			if(w>=2){
				w-=2;
				res+=fir[i];
			}
			i++;
		}
		else {
			w--;
			res+=sec[j];
			j++;
		}
	}
	while(i<=x){
		if(w>=2){
			w-=2;
			res+=fir[i];
		}
		i++;
	}
	while(j<=y){
		if(w){
			w--;
			res+=sec[j];
		}
		j++;
	}
	for(int j=0;j<=m;j++)maxn=max(maxn,f[n][j]);
	return res==maxn;
}
void dfs(int x){
	if(x==n+1){
		
		ans+=check();
		return ;
	}
	p[x]=1;dfs(x+1);
	p[x]=0;dfs(x+1);
}
inline ll qpow(ll x,ll y){
	ll res=1;
	while(y){
		if(y&1)res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return res;
}
void solve1(){
	ll res=qpow(2,n);
	for(int i=2;i<=n;i++){
		for(int j=i+1;j<=n;j++){
			if(a[1]<a[i]*2){
				if(a[i]+a[j]<a[1])
				res=(res-qpow(2,n-j)+mod)%mod;
			}
		}
		if(a[1]<a[i]*2){
			res=(res-1+mod)%mod;
		}
	}
	printf("%lld\n",res);
}
bool check2(){
	for(int i=2;i<=n;i++){
		if(a[i]!=a[i-1])return 0;
	}
	return 1;
}
void solve3(){
	ll res=qpow(2,n);
	printf("%lld\n",res);
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&tid,&T);
	c[0][0]=1;
	for(int i=1;i<N;i++){
		c[i][0]=c[i][i]=1;
		for(int j=1;j<i;j++)c[i][j]=(c[i-1][j]+c[i-1][j-1])%mod;
	}
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		ans=0;
		sort(a+1,a+n+1,greater<int>());
		if(check2()){
			printf("%lld\n",qpow(2,n));
			continue;
		}
		if(check()){
			solve1();
			continue;
		}
		if(n<=20){
			dfs(1);
			printf("%lld\n",ans);
		}
		else solve3();
	}
}