#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=5e3+10,MOD=998244353,INF=1e9+7;
int n,T,c,m,a[MAXN],w[MAXN],f[MAXN],ans,C[MAXN][MAXN],minn,g;
int ksm(int A,int B){
	int Ans=1;
	while(B){
		if(B&1) Ans=Ans*A%MOD;
		A=A*A%MOD,B>>=1;
	}
	return Ans;
}
struct node{
	int X,Y,id;
}fw[MAXN];
int cmp(node x,node y){
	if(x.X*y.Y==y.X*x.Y){
		if(x.X==y.X) return x.id<y.id;
		else return x.X>y.X;
	}else return x.X*y.Y>y.X*x.Y;
}
void dfs(int x){
	if(x>n){
		for(int i=0;i<=m;i++) f[i]=0;
		for(int i=1;i<=n;i++) for(int j=m;j>=w[i];j--) f[j]=max(f[j],f[j-w[i]]+a[i]);
		for(int i=1;i<=n;i++) fw[i]={a[i],w[i],i};
		int y=m,sum=0;
		sort(fw+1,fw+1+n,cmp);
		for(int i=1;i<=n;i++){
			if(y<fw[i].Y) continue;
			if(!y) break;
			y-=fw[i].Y,sum+=fw[i].X;
		}
		if(sum==f[m]) ++ans;
		return;
	}
	w[x]=1,dfs(x+1),w[x]=2,dfs(x+1);
}
void work(){
	scanf("%lld%lld",&n,&m),ans=0,minn=g=INF;
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		if(minn>a[i]) g=min(minn,g),minn=a[i];
		else g=min(g,a[i]);
	}
	if(n<=20) dfs(1);
	else{
		if(c==16||c==18) ans=ksm(2,n);
		else if(c==17) ans=ksm(2,n)-(minn*2>g&&g!=minn);
		else if(m==2) ans=ksm(2,n-1); 
	}
	printf("%lld\n",(ans+MOD)%MOD);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	for(int i=0;i<=5000;i++){
		for(int j=0;j<=5000;j++){
			if(j==0||i==j) C[i][j]=1;
			else C[i][j]=(C[i-1][j-1]+C[i-1][j])%MOD;
		}
	}
	scanf("%lld%lld",&c,&T);
	while(T--) work();
	return 0;
}
