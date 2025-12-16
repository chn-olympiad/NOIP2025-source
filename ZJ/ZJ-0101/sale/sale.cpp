#include<bits/stdc++.h>
#define Nxt puts("")
#define Spa putchar(' ')
#define Pline puts("-------------------------")
namespace FastIO{
	int read(int &a){
		a=0;
		char c=getchar();
		bool f=0;
		while(!isdigit(c)){
			if(c=='-')f=1;
			c=getchar();
		}
		while(isdigit(c)){
			a=(a<<3)+(a<<1)+(c-'0');
			c=getchar();
		}
		if(f)a=-a;
		return a;
	}
	void write(int x){
		int st[35];
		int top=0;
		do{
			st[++top]=x%10;
			x/=10;
		}while(x);
		while(top)putchar('0'+st[top--]);
	}
}
using namespace FastIO;
using namespace std;
const int N=5005,mod=998244353;
int n,m,ans;
int a[N],fac[N],inv[N];
int add(int x,int y){
	x+=y;
	return x>=mod?x-mod:x;
}
int sub(int x,int y){
	x-=y;
	return x<0?x+mod:x;
}
int mul(int x,int y){
	long long res=1ll*x*y;
	return res>=mod?res%mod:res;
}
int binpow(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=mul(res,a);
		b>>=1;
		a=mul(a,a);
	}
	return res;
}
int C(int m,int n){
	if(m>n)return 0;
	if(m<0)return 0; 
	return mul(fac[n],mul(inv[n-m],inv[m]));
}
namespace Subtask1{
int w[15],idx[15];
int f[15][25];
bool cmp(int x,int y){
	if(a[x]*w[y]!=a[y]*w[x])return a[x]*w[y]>a[y]*w[x];
	if(a[x]!=a[y])return a[x]>a[y];
	return x<y;
}
void dfs(int p){
	if(p==n+1){
		for(int i=1;i<=n;i++){
			for(int j=0;j<=m;j++){
				f[i][j]=f[i-1][j];
				if(j>=w[i])f[i][j]=max(f[i][j],f[i-1][j-w[i]]+a[i]);
			}
		}
		int res=0,now=m;
		sort(idx+1,idx+n+1,cmp);
		for(int i=1;i<=n;i++){
			if(now>=w[idx[i]]){
				now-=w[idx[i]];
				res+=a[idx[i]];
			}
		}
		if(res==f[n][m])ans++;
		return ;
	}
	w[p]=1;
	dfs(p+1);
	w[p]=2;
	dfs(p+1);
}
void solve(){
	for(int i=1;i<=n;i++)
		idx[i]=i;
	ans=0;
	dfs(1);
	write(ans),Nxt;
}
}
namespace Subtask2{
int w[N],idx[N]; 
bool cmp(int x,int y){
	if(a[x]*w[y]!=a[y]*w[x])return a[x]*w[y]>a[y]*w[x];
	if(a[x]!=a[y])return a[x]>a[y];
	return x<y;
}
struct Node{
	int val,idx;
	Node(int _val=0,int _idx=0){
		val=_val,idx=_idx;
	}
	bool operator <(const Node &T)const{
		if(val^T.val)return val>T.val;
		return idx>T.idx;
	}
}b[N];
void solve(){
	ans=0;
	for(int i=1;i<=n;i++)
		b[i]=Node(a[i],i);
	sort(b+1,b+n+1);
	for(int i=1;i<=n;i++){
		if(b[1].val>=2*b[i].val)break;
//		if(i==3)Pline;
		//然后 1~i-1 必选 2
		for(int j=i+1;j<=n;j++){
//			if(i==3&&j==4)write(b[i].val+b[j].val),Nxt;
			if(b[1].val<=b[i].val+b[j].val)continue;
//			if(i==3&&j==4)Pline;
			//买了 1 和 j
			//然后 j+1~n 可以随便放 
			//1~i-1 必选 2
			//但是 >w_i+w_j 的必须至少有一个为 2
			//i+1~j-1 都得选 2 
			//但是 1~i-1 中必然存在一个位置 >w_i+w_j 
			ans=add(ans,binpow(2,n-j));
		} 
	}
	for(int i=1;i<=n;i++)w[i]=2,idx[i]=i;
//	write(ans),Nxt;
	for(int i=1;i<=n;i++){
		w[i]=1;
		sort(idx+1,idx+n+1,cmp);
		if(idx[1]==i&&a[idx[2]]>a[idx[1]])
			ans++;
		w[i]=2; 
	}
	write(sub(binpow(2,n),ans)),Nxt;
}
}
namespace Subtask3{
bool check(){
	for(int i=1;i<n;i++)
		if(a[i]!=a[i+1])return false;
	return true;
}
void solve(){
	write(binpow(2,n)),Nxt;
}
}
namespace Subtask4{
void solve(){
	write(binpow(2,n)),Nxt;
}
}
namespace Subtask5{
int idx[N],w[N];
bool cmp(int x,int y){
	if(a[x]*w[y]!=a[y]*w[x])return a[x]*w[y]>a[y]*w[x];
	if(a[x]!=a[y])return a[x]>a[y];
	return x<y;
}
void solve(){
	for(int i=1;i<=n;i++)w[i]=2,idx[i]=i;
	for(int i=1;i<=n;i++){
		w[i]=1;
		sort(idx+1,idx+n+1,cmp);
		if(idx[n]==i){
			w[i]=2;
			continue;
		}
//		if(i==1)Pline; 
		int now=m;
		for(int j=1;j<=n;j++){
			if(now>=w[idx[j]])
				now-=w[idx[j]];
			else{
//				if(i==1)Pline;
				for(int k=j;k<=n;k++){
					if(a[idx[k]]>a[i]){
						ans++;
						break;
					}
				} 
				break;
			}
		}
		w[i]=2; 
	}
	write(sub(binpow(2,n),ans)),Nxt;
}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int t,type;
	read(type),read(t);
	fac[0]=1;
	for(int i=1;i<=5000;i++)fac[i]=mul(fac[i-1],i);
//	write(fac[5000]),Nxt;
//	write(fac[100]),Nxt; 
	inv[5000]=binpow(fac[5000],mod-2);
//	write(mul(fac[5000],inv[5000])),Nxt;
	for(int i=4999;i>=0;i--)inv[i]=mul(inv[i+1],i+1);
//	write(C(0,1)),Nxt;
//	write(fac[1]),Spa,write(inv[1]),Spa,write(inv[0]),Nxt;
	while(t--){
		read(n),read(m);
		for(int i=1;i<=n;i++)
			read(a[i]);
//		Subtask2::solve(); 
		if(m==2)Subtask2::solve();
		else if(m==2*n-1)Subtask4::solve();
		else if(m==2*n-2)Subtask5::solve();
		else if(Subtask3::check())Subtask3::solve();
		else Subtask1::solve();
	}
}
/*
m=2 的位置
要么是买了两个 1，但是买一个 1  
*/
