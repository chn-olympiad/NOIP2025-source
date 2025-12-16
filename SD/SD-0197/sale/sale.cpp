#include<bits/stdc++.h>
#define int long long
#define PII pair<int,int>
#define signed bool __End;signed
using namespace std;
bool __Begin;
namespace _IO{inline int read(){int res=0,f=1;char ch=getchar();while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}while(ch>='0'&&ch<='9'){res=(res<<3)+(res<<1)+(ch-'0');ch=getchar();}return res*f;}void write(int x){if(x<0){putchar('-');write(-x);}else if(x<=9){putchar(x+'0');}else{write(x/10);putchar(x%10+'0');}return;}}
namespace _Min{int Min(int x,int y){return x<y?x:y;}int Max(int x,int y){return x>y?x:y;}}

using namespace _IO;
using namespace _Min;

const int mod=998244353;
int c,T;
int n,m,a[2000005];
int b[2000005];
int p[2000005];
int f[2000005];
int jc[2000005],inv[2000005];
int Mul(int x,int y){
	return x*y%mod;
}
int Add(int x,int y){
	return (x+y)%mod;
}
int C(int n,int m){
	if(n<m)return 0;
	return Mul(jc[n],Mul(inv[m],inv[n-m]));
}
int qpow(int x,int y){
	int res=1;
	while(y>0){
		if(y&1){
			res=Mul(res,x);
		}
		x=Mul(x,x);
		y/=2;
	}
	return res;
}
namespace sub1{
	int tot;
	bool cmp(int x,int y){
		if(a[x]*b[y]==a[y]*b[x]&&a[x]==a[y]){
			return x<y;
		}else if(a[x]*b[y]==a[y]*b[x]){
			return a[x]>a[y];
		}
		return a[x]*b[y]>a[y]*b[x];
	}
	void dfs(int x){
		if(x==n+1){
			for(int i=1;i<=n;i++){
				p[i]=i;
			}
			for(int i=0;i<=m;i++){
				f[i]=0;
			}
			sort(p+1,p+1+n,cmp);
			int sum=0,now=0;
			for(int i=1;i<=n;i++){
				if(b[p[i]]+now<=m){
					now+=b[p[i]];
					sum+=a[p[i]];
				}
			}
			for(int i=1;i<=n;i++){
				for(int j=m;j>=0;j--){
					if(j-b[i]>=0){
						f[j]=Max(f[j],f[j-b[i]]+a[i]);
					}
				}
			}
			int MX=0;
			for(int i=0;i<=m;i++){
				MX=Max(MX,f[i]);
			}
			if(sum==MX){
				tot++;
			}
			return;
		}
		b[x]=1;
		dfs(x+1);
		b[x]=2;
		dfs(x+1);
		return;
	}
	void solve(){
		tot=0;
		dfs(1);
		write(tot),puts("");
		return;
	}
}
namespace sub2{
	void solve(){
		write(qpow(2,n)),puts("");
		return;
	}
}
void solve(){
	n=read(),m=read();
	bool fl=true;
	for(int i=1;i<=n;i++){
		a[i]=read();
		if(i>=2&&a[i]!=a[i-1])fl=false;
	}
	if(!fl)sub1::solve();
	else sub2::solve();
	return;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	jc[0]=1;
	for(int i=1;i<=2000000;i++){
		jc[i]=Mul(jc[i-1],i);
	}
	inv[2000000]=qpow(jc[2000000],mod-2);
	for(int i=2000000-1;i>=0;i--){
		inv[i]=Mul(inv[i+1],i+1);
	}
	c=read(),T=read();
	for(int i=1;i<=T;i++){
		solve();
	}
	cerr<<endl<<(clock())<<"ms "<<(((&__Begin)-(&__End))>>20)<<"MB"<<endl;
	return 0;
}
/*
0 1
3 2
1 3 5

0 1
5 7
500000003 700000002 500000001 900000001 600000001
28

0 1
7 10
500000003 700000002 500000001 900000001 600000001 800000006 900000002
*/
