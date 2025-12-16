#include<bits/stdc++.h>
#define ar2 array<int,2>
using namespace std;
const int N=5005,inf=1ll<<61,mod=998244353;
int n,m;
int a[N],f[N][N];
int c[N][N],pw[N]; 
int add(int x,int y){
	x+=y;
	if(x>=mod)x-=mod;
	return x;
}
int sub(int x,int y){
	x-=y;
	if(x<0)x+=mod;
	return x;
}
int mul(int x,int y){
	return 1ll*x*y%mod;
}
void init(){
	c[0][0]=1;
	for(int i=1;i<=N-5;i++){
		c[i][0]=c[i][i]=1;
		for(int j=1;j<i;j++){
			c[i][j]=add(c[i-1][j-1],c[i-1][j]);
		} 
	}
	pw[0]=1;
	for(int i=1;i<=N-5;i++){
		pw[i]=mul(pw[i-1],2);
	}
}
int mxq,mxk;
int cal(int q,int k){
	mxq=max(mxq,q);
	mxk=max(mxk,k);
	if(f[q][k]!=-1)return f[q][k];
	int &ans=f[q][k];
	ans=0;
//	if(q>=2){
//		return ans=add(cal(q-1,k),cal(q-2,k+1));
//	}
	for(int i=0;i<=q;i++){
		int p=m-k-i-1-1;
		if(0<=p&&p<=k)ans=add(ans,mul(c[q][i],c[k][p]));
	}
	return ans;
}
void solve(){
	scanf("%d%d",&n,&m);
	mxq=mxk=0;
	for(int i=0;i<=n;i++)for(int j=0;j+i<=n;j++)f[i][j]=-1;
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
	}
	for(int i=0;i<=n;i++)for(int j=0;j+i<=n;j++){
		if(i>=2)f[i][j]=add(f[i-1][j],f[i-2][j+1]);
		else f[i][j]=cal(i,j);
	} 
	sort(a+1,a+1+n);
	int ans=0;
	for(int i=1;i<=n;i++){
		int t=1;
		while(a[t]*2<=a[i])t++;
		int p=t;
		for(int j=t;j<i;j++){
//			int p=lower_bound(a+1,a+1+n,a[i]-a[j])-a-1;
			while(p>=1&&a[p]>=a[i]-a[j])p--;
			if(p>=j||a[p]+a[j]>=a[i])continue;
//			if(p<1)p=1;
//			int k=cal(i-j-1,n-i);
			int k=f[i-j-1][n-i];
			int res=mul(pw[p],k);
			
//			printf("kkk %d %d %d %d\n",i,j,res,k);
			ans=add(ans,res);
		}
	}
	ans=sub(pw[n],ans);
//	printf("%d %d\n",mxq,mxk);
	printf("%d\n",ans);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	double c1=clock();
	int c,t;cin>>c>>t;
	init();
	while(t--)solve();
	double c2=clock();
//	printf("%.5f\n",(c2-c1)/CLOCKS_PER_SEC);
	return 0;
} 
//!noip@Nov29,2025:dream
/*
g[u][j]=max(f[u][i][j]) 
f[u][i][j]=max{f[v][k][0]+sum{g[v][p]} which sum{p} >= i-k+j}


g[u] = max 
*/ 
