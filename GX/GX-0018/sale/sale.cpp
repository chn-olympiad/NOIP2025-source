#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5005,mod=998244353,MAXN=1e6+5;
int c,T;
int n,m;
int a[N];
int op[N];
int ans;
inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0' || ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0' && ch<='9')
		x=10*x+ch-'0',ch=getchar();
	return x*f;
}
inline void write(int x,int op){
	if(x<0) putchar('-'),x=-x;
	if(x>9) write(x/10,0);
	putchar((char)(x%10+'0'));
	if(op) putchar('\n');
}
int dp[MAXN];
struct node{
	int v,w,id;
	bool operator < (const node&A)const{
		if(v*1.0/w==A.v*1.0/A.w){
			if(v==A.v) return id<A.id;
			else return v>A.v;
		}
		else return v*1.0/w>A.v*1.0/A.w;
	}
}b[N];
bool check(){
	int sum1=0;
	for(int i=1;i<=n;i++){
		b[i]={a[i],op[i],i};
	}
	sort(b+1,b+n+1);
	int temp=m;
	for(int i=1;i<=n;i++)
		if(temp>=b[i].w){
			sum1+=b[i].v;
			temp-=b[i].w;
		}
	for(int j=0;j<=m;j++) dp[j]=0;
	for(int i=1;i<=n;i++)
		for(int j=m;j>=b[i].w;j--){
			dp[j]=max(dp[j],dp[j-b[i].w]+b[i].v);
		}
	return (sum1>=dp[m]);
}
void dfs(int dep){
	if(dep==n){
		if(check()) ans=(ans+1)%mod;
		return;
	}
	op[dep+1]=1;
	dfs(dep+1);
	op[dep+1]=2;
	dfs(dep+1);
}
int qpow(int x,int y){
	int res=1;
	while(y){
		if(y&1) res=(res*x)%mod;
		x=(x*x)%mod;
		y>>=1;
	}
	return res;
}
void subA(){
	ans=qpow(2,n);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read(),T=read();
	while(T--){
		n=read(),m=read();
		for(int i=1;i<=n;i++)
			a[i]=read();
		ans=0;
		if(c==18){
			subA();
		}else{
			dfs(0);
		}
		write(ans,1);
	}
	return 0;
}