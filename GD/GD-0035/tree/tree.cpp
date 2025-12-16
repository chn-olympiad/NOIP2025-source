#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
#define fin(x) (freopen(#x".in","r",stdin),0)
#define fout(x) (freopen(#x".out","w",stdout),0)
#define file(x) (fin(x),fout(x))
#define oF(l,r,i) for(int i=l;i<=r;i++)
#define of(l,r) for(int i=l;i<=r;i++)
#define tF(n,i) oF(1,n,i)
#define tf(n) oF(1,n,i)
#define nF(i) oF(1,n,i)
#define nf() oF(1,n,i)
#define mod 998244353
ll read(){
	ll x=0;
	char c=getchar();
	while(c<48)c=getchar();
	while(c>47)x=(x<<1)+(x<<3)+(c^48),c=getchar();
	return x;
}
void write(ll x){
	if(x>9)write(x/10);
	putchar(x%10|48);
}
int xxx=file(tree);
int T=read(),n,M;
basic_string<int>G[8005];
int fa[8005],dep[8005];
int id1[805][805],I1,I2;
basic_string<int>f[322005],g[322005];
#define v(i,j,k) f[id1[i][j]][k]
#define s(i,j,k) g[id1[i][j]][k]
void dp(int x){
	int d=dep[x];
	for(int lstd=1;lstd<=dep[x];lstd++)
		for(int mxd=1;mxd<=lstd-1+(lstd==1);mxd++)
			v(d,lstd,mxd)=s(d,lstd,mxd)=0;
	for(int t:G[x]){
		dp(t);
		for(int lstd=1;lstd<=dep[x];lstd++){
			for(int mxd=1;mxd<=lstd-1+(lstd==1);mxd++){
				int mxl=max(mxd,dep[x]-lstd+1);
				int &F=v(d,lstd,mxd),&G=s(d,lstd,mxd);
				F=max(F+v(d+1,d+1,mxl),G+v(d+1,lstd,mxd));
				G+=v(d+1,d+1,mxl);
			}
		}
	}
	for(int lstd=1;lstd<=dep[x];lstd++)
		for(int mxd=1;mxd<=lstd-1+(lstd==1);mxd++)
			v(d,lstd,mxd)+=max(mxd,dep[x]-lstd+1);
}
void inc_m(){
	M++;
	for(int j=1;j<=M;j++){
		id1[M][j]=++I1;
		f[I1].reserve(j+1);
		g[I1].reserve(j+1);
	}
}
signed main(){
	while(T--){
		n=read();int m=read()+1;
		while(M<m)inc_m();
		nf()G[i].clear();
		of(2,n)G[fa[i]=read()]+=i;
		nf()dep[i]=dep[fa[i]]+1;
		dp(1);
		write(f[1][1]);putchar(10);
	}
}
