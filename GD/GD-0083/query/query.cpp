#include<bits/stdc++.h>
#define pii pair<int,int>
#define fi first
#define se second
#define MP make_pair
#define rep(i,j,k) for(int i=j;i<=k;i++)
#define per(i,j,k) for(int i=j;i>=k;i--)
#define eb emplace_back
#define ep emplace
#define FIO(x) freopen(#x".in","r",stdin);freopen(#x".out","w",stdout)
typedef long long ll;
typedef unsigned long long ull;
using namespace std;
bool Mbe;

template<typename T>void chkmin(T&x,T y){if(y<x)x=y;}
template<typename T>void chkmax(T&x,T y){if(x<y)x=y;}
//char buf[1<<20],*p1,*p2;
//#define getchar() (p1==p2&&(p2=(p1=buf)+fread(buf,1,1<<20,stdin)),p1==p2)?0:*p1++;
int read(){
	int s=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')f^=(c=='-'),c=getchar();
	while(c>='0'&&c<='9')s=s*10+c-'0',c=getchar();
	return f?s:-s;
}

const int N=3005;
int n,a[N],val[N][N],Q,b[N],stk[N];
pii q[N];

bool Med;
signed main(){
	FIO(query);
	fprintf(stderr,"%.3lfMb\n",(&Mbe-&Med)/1024./1024.);
	n=read();
	rep(i,1,n)b[i]=read();
	rep(t,1,n){
		rep(i,1,n-t+1)a[i]+=b[i+t-1];
		int hd=1,tl=0;
		rep(i,1,n){
			while(hd<=tl&&i-stk[hd]>=t)hd++;
			if(i<=n-t+1){
				while(hd<=tl&&a[i]>a[stk[tl]])tl--;
				stk[++tl]=i;
			}
			val[i][t]=a[stk[hd]];
		}
	}
	Q=read();
	rep(i,1,Q){
		int l=read(),r=read();
		ull ans=0;
		rep(j,1,n){
			int mx=-1e9;
			rep(k,l,r)chkmax(mx,val[j][k]);
			ans^=(ull)mx*j;
		}
		printf("%llu\n",ans);
	}
	return 0;
}
