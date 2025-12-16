#include<bits/stdc++.h>
#define ll long long
using namespace std;
constexpr int mod=998244353,N=5005;
ll read(){
	ll x=0,w=1;char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-') w=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		x=(x<<1)+(x<<3)+ch-'0';
		ch=getchar();
	}
	return w*x;
}
void Write(ll x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x>9){
		Write(x/10);
	}
	putchar((x%10)+'0');
}
void write(ll x){
	Write(x),putchar('\n');
}
void writen(ll x){
	Write(x),putchar(' ');
}
ll ksm(ll A,ll B){
	A%=mod;
	ll res=1;
	while(B){
		if(B&1) res=res*A%mod;
		A=A*A%mod,B>>=1;
	}
	return res;
}
struct Node{
	int a,w;
	Node(int a=0,int w=0){
		a=a,w=w;
	}
}node[N];
bool cmp(Node A,Node B){
	return A.a*B.w<A.w*B.a;
}
int c,t,n,m,w[N],a[N],dp[N][N*2],ans;
struct xjb{
	double x;
	int id,a;
	bool operator< (const xjb &rhs)const{
		if(x!=rhs.x) return x>rhs.x;
		else if(a!=rhs.a) return a>rhs.a;
		else return id<rhs.id;
	}
}kk[N];
void check(){
	for(int i=1;i<=n;i++){
		kk[i].id=i,kk[i].a=a[i];kk[i].x=(1.0*a[i]/w[i]);
	}
	sort(kk+1,kk+1+n);
	int money=m,ans1=0,ans2=0;
	for(int i=1;i<=n;i++){
		if(money>=w[kk[i].id]){
			money-=w[kk[i].id];
			ans1+=a[kk[i].id];
		}
		if(money<=0) break;
	}
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;i++){
		for(int j=w[i];j<=m;j++){
			dp[i][j]=max(dp[i-1][j],dp[i-1][j-w[i]]+a[i]);
		}
	}
	ans2=dp[n][m];
	if(ans1==ans2) ans++;
}
void dfs(int dep){
	if(dep==n+1){
		check();
		return;
	}
	w[dep]=1;
	dfs(dep+1);
	w[dep]=2;
	dfs(dep+1);
}
void work(){
	n=read(),m=read();
	for(int i=1;i<=n;a[i++]=read());
	dfs(1);
	write(ans);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read(),t=read();
	while(t--){
		work();
	}
	fclose(stdin);
	fclose(stdout);
}
