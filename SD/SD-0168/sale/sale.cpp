#include <iostream>
#include <algorithm>
#define int long long
using namespace std;
int read(){
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=x*10+(ch-'0');ch=getchar();}
	return x*f;
}
const int N=5010,mod=998244353;
int n,m;
int a[N];
int ans=0;
int kuai(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=res*a%mod;
		b>>=1;
		a=a*a%mod; 
	}
	return res;
}
void solve1(){
	n=read(),m=read();
	for(int i=1;i<=n;i++) a[i]=read();
	int res=kuai(2,n);
	cout<<(res%mod+mod)%mod<<'\n';
	return ;
}
int w[N];
struct node{
	int id,a,w;
	double val;
}xj[N]; 
int dp[1000][2000];
bool cmp(node aa,node bb){
	if(aa.val==bb.val){
		if(aa.a==bb.a){
			return aa.id<bb.id;
		}
		return aa.a<bb.a;
	}
	return aa.val>bb.val;
}
bool check(){
	for(int i=1;i<=n;i++){
		xj[i].val=double(a[i])/double(w[i]);
		xj[i].id=i;
		xj[i].a=a[i];
		xj[i].w=w[i];
	}
	int chk=0;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++) dp[i][j]=0;
	}
	for(int i=1;i<=n;i++){
		for(int j=m;j>=0;j--){
			if(j>=xj[i].w) dp[i][j]=max(dp[i-1][j],dp[i-1][j-xj[i].w]+xj[i].a);
			else dp[i][j]=dp[i-1][j];
		}
	}
	sort(xj+1,xj+n+1,cmp);
	int uu=m;
	int res=0;
	for(int i=1;i<=n;i++){
		if(uu>=xj[i].w) uu-=xj[i].w,res+=xj[i].a;
	}
//	for(int i=1;i<=n;i++){
//		for(int j=1;j<=m;j++){
//			cerr<<dp[i][j]<<' ';
//		}cerr<<'\n';
//	}
	for(int i=0;i<=m;i++){
		chk=max(chk,dp[n][i]);
	}
//	for(int i=1;i<=n;i++) cerr<<w[i]<<' ';cerr<<'\n';
//	cerr<<chk<<' '<<res<<'\n';
	return chk<=res;
} 
void dfs(int pos){
	if(pos==n){
		if(check()) ans=(ans+1)%mod;
		return ;
	}
	w[pos+1]=1;
	dfs(pos+1);
	w[pos+1]=2;
	dfs(pos+1);
	return ;
}
void solve2(){
	n=read(),m=read();
	for(int i=1;i<=n;i++) a[i]=read();
	ans=0;
	dfs(0);
	cout<<(ans%mod+mod)%mod<<'\n';
	return ;
}
void solve3(){
	int mx=0,id,sz=0;
	n=read(),m=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
		if(a[i]>mx) mx=a[i],id=i;
	}
	int res=kuai(2,n);
	for(int i=1;i<=n;i++){
		if(i==id) continue;
		for(int j=i+1;j<=n;j++){
			if(j==id) continue;
			if(a[i]+a[j]>mx) res-=kuai(2,n-3);//sz++;
		}
	}
//	int tt=sz*kuai(2,n-2-1);
//	res-=tt;
//	res+=
	cout<<(res%mod+mod)%mod<<'\n';
	return ;
}
void solve4(){
	n=read(),m=read();
	for(int i=1;i<=n;i++) a[i]=read();
	int res=kuai(2,n);
	cout<<(res%mod+mod)%mod<<'\n';
	return ;
} 
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int iiid=read(),T=read();
	while(T--){
		if(iiid==18) solve1();
		else if(iiid<=9&&iiid>=7 || iiid==15 || iiid==14) solve3();
		else if(iiid==16) solve4(); 
		else solve2();
	}
	return 0;
}
