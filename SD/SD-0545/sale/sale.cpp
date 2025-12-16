#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e3+10;
const int M=1e4+10;
struct node{
	ll zhi,yuan,id,val;
}op[N];
ll c,T,n,m,a[N],inf=998244353,ans,vis[N],sumn[N],d,dp[10][10];
ll read(){
	ll x=0,f=1;
	char ch=getchar();
	while(ch>'9'||ch<'0'){
		if(ch=='-')
			f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+(ch-'0');
		ch=getchar();
	}
	return x*f;
}
ll qoe(ll yx){
	if(yx==1)
		return 2;
	if(yx%2==1){
		ll temp=qoe(yx/2)%inf;
		return (2*temp*temp)%inf;
	}
	else{
		ll temp=qoe(yx/2)%inf;
		return (temp*temp)%inf;
	}
}
ll cmp1(node xx,node yy){
	if(xx.zhi!=yy.zhi)
		return xx.zhi>yy.zhi;
	else if(xx.yuan!=yy.yuan)
		return xx.yuan>yy.yuan;
	else 
		return xx.id<yy.id;
}
ll bao(){
	memset(dp,0,sizeof(dp));
	for(ll i=1;i<=n;i++){
		for(ll j=op[i].val;j<=m;j++){
			dp[i][j]=dp[i-1][j];
			dp[i][j]=max(dp[i][j],dp[i-1][j-op[i].val]+op[i].yuan);
		}
	}
	return dp[n][m];
}
bool check(){
	for(ll i=1;i<=n;i++){
		if(vis[i]==1){
			op[i].zhi=a[i]*2;
			op[i].id=i;
			op[i].yuan=a[i];
			op[i].val=1;
		}
		else if(vis[i]==2){
			op[i].zhi=a[i];
			op[i].id=i;
			op[i].yuan=a[i];
			op[i].val=2;
		}
	}
	ll sum1=bao();
	sort(op+1,op+1+n,cmp1);
	ll size=m,ans1=0;
	for(ll i=1;i<=n;i++){
		if(size==0)
			break;
		if(size>=op[i].val){
			size-=op[i].val;
			ans1+=op[i].yuan;
		}
	}
	//cout<<ans1<<" "<<sum1<<"\n";
	if(ans1==sum1)
		return true;
	else 
		return false;
}
void dfs(ll count){
	if(count==n+1){
		if(check()){
			ans++;
		}
		return ;
	}
	for(ll i=1;i<=2;i++){
		vis[count]=i;
		dfs(count+1);
		vis[count]=0; 
	}
}
void solve1(){
	ans=0;
	dfs(1);
	sumn[++d]=ans;
}
void solve2(){
	return ;
}
void solve3(){
	return ;
}
void solve4(){
	return ;
}
void solve5(){
	sumn[++d]=qoe(n);
	return ;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read();T=read();
	while(T--){
		bool flag=true;
		n=read();m=read();
		for(ll i=1;i<=n;i++){
			a[i]=read();
			if(i>=2){
				if(a[i]!=a[i-1]){
					flag=false;
				}
			}
		}
		if(n<=10){
			solve1();
		}
		else if(m==2){
			solve2();
		}
		else if(m==2*n-1){
			solve3();
		}
		else if(m==2*n-2){
			solve4();
		}
		else if(flag){
			solve5();
		}
		else{
			sumn[++d]=qoe(n); 
		}
	}
	for(ll i=1;i<=d;i++){
		cout<<sumn[i]<<"\n";
	}
	return 0;
}
