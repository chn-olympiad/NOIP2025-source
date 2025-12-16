#include<bits/stdc++.h>
namespace chuazen{
	#define int long long
	#define ufor(i,x,y) for(int i=x;i<=y;i++)
	#define dfor(i,x,y) for(int i=x;i>=y;i--)
	#define N 5005
	#define MOD 998244353
	char out[100];
	inline int read(){
		int f=1,x=0;
		char c=getchar();
		while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
		while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}
		return f*x;
	}
	inline void write(int x){
		if(x<0)putchar('-'),x=-x;
		int tp=0;
		do out[++tp]=x%10+'0',x/=10; while(x);
		while(tp)putchar(out[tp--]);
	}
}
using namespace std;
using namespace chuazen;
int C,T;
int n,m,k;
int c[N],w[N];
inline int qp(int x,int y){int res=1;for(;y;x=x*x%MOD,y>>=1)if(y&1)res=res*x%MOD;return res;}
struct NODE{
	int val,sel,id;
	inline friend bool operator <(NODE x,NODE y){
		if(x.val*y.sel!=y.val*x.sel)return x.val*y.sel>y.val*x.sel;
		if(x.val!=y.val)return x.val>y.val;
		return x.id<y.id;
	}
}a[N];
inline int solve1(){
	ufor(i,1,n)a[i].val=c[i],a[i].sel=w[i],a[i].id=i;
	sort(a+1,a+n+1);
	int cst=0,ans=0;
	ufor(i,1,n){
		if(cst+a[i].sel>m)continue;
		cst+=a[i].sel, ans+=a[i].val;
	}
	return ans;
}
int f[N<<1];
inline int solve2(){
	ufor(i,1,m)f[i]=0;
	ufor(i,1,n)dfor(j,m,w[i])f[j]=max(f[j],f[j-w[i]]+c[i]);
	return f[m];
}
inline void dfs(int dep){
	if(dep==n+1){
		int temp1=solve1(),temp2=solve2();
		if(temp1==temp2)k++;
		return;
	}
	w[dep]=1; dfs(dep+1); w[dep]=2; dfs(dep+1);
}
inline void Main(){
	n=read(),m=read();
	ufor(i,1,n)c[i]=read();
	k=0; dfs(1); write(k),putchar('\n');
}
inline void main_1618(){
	n=read(),m=read();
	ufor(i,1,n)c[i]=read();
	write(qp(2,n)),putchar('\n');
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);

	C=read(),T=read();
	if(C==16||C==18) while(T--)main_1618();
//	else if(C==)
	else while(T--)Main();

	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
0 1
5 2
349819260 357654786 353737023 707474046 384461657
*/
