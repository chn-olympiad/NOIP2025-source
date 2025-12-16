#include <bits/stdc++.h>
#define int long long
#define FRE
using namespace std;
int read(){
	int t1=0,t2=1;
	char c=getchar();
	while(c<'0' || c>'9'){
		if(c=='-')t2=-1;
		c=getchar();
	} while(c>='0' && c<='9')t1=t1*10+c-'0',c=getchar();
	return t1*t2;
}
const int N=5*1e3+50,MOD=998244353;
int n,m,a[N],ans=0,b[N],dp[40][90];
struct node{
	int c,id;
}e[N];
bool cmp(node t1,node t2){
	if(t1.c!=t2.c)return t1.c>t2.c;
	if(a[t1.id]!=a[t2.id])return a[t1.id]>a[t2.id];
	return t1.id<t2.id;
}
int calc(){
	memset(dp,0,sizeof dp);
	for(int i=1;i<=n;i++){
		for(int j=0;j<=m;j++){
			dp[i][j]=max(dp[i-1][j],dp[i][j]);
			if(j>=b[i])dp[i][j]=max(dp[i][j],dp[i-1][j-b[i]]+a[i]);
		}
	}
	return dp[n][m];
}
void check(){
	int temp=calc(),sum=0;
	for(int i=1;i<=n;i++){e[i].c=a[i]/b[i];e[i].id=i;}
	sort(e+1,e+1+n,cmp);
	int now=m;
	for(int i=1;i<=n;i++){
		if(now>=b[e[i].id]){now-=b[e[i].id];sum+=a[e[i].id];}
	}
	if(sum>=temp)ans=(ans+1)%MOD;
	return;
}
void build(int x){
	if(x>n){check();return;}
	b[x]=1;
	build(x+1);
	b[x]=2;
	build(x+1); 
}
signed main(){
	#ifdef FRE
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	#endif
	int C,T;C=read();T=read();
	while(T--){
		ans=0;
		for(int i=1;i<=n;i++){e[i].c=e[i].id=0;}
		memset(b,0,sizeof b);
		n=read();m=read();
		for(int i=1;i<=n;i++)a[i]=read();
		sort(a+1,a+1+n);
		build(1);
		cout<<ans%MOD<<'\n';
	}
	return 0;
} 
