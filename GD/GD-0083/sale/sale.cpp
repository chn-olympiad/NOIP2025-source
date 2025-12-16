#include<bits/stdc++.h>
#define pii pair<int,int>
#define fi first
#define se second
#define MP make_pair
//#define int long long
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
const int N=5005,mod=998244353;
int fplus(int x,int y){return x+y>=mod?x+y-mod:x+y;}
void Fplus(int&x,int y){x=x+y>=mod?x+y-mod:x+y;}
int fminus(int x,int y){return x<y?x+mod-y:x-y;}
void Fminus(int&x,int y){x=x<y?x+mod-y:x-y;}
int n,m,a[N],pw[N],C[N][N];

bool Med;
signed main(){
	FIO(sale);
	fprintf(stderr,"%.3lfMb\n",(&Mbe-&Med)/1024./1024.);
	read();
	pw[0]=1;
	rep(i,1,5000)pw[i]=fplus(pw[i-1],pw[i-1]);
	rep(i,0,5000){
		C[i][0]=1;
		rep(j,1,i)C[i][j]=fplus(C[i-1][j-1],C[i-1][j]);
	}
	for(int T=read();T--;){
		n=read(),m=read();
		rep(i,1,n)a[i]=read();
		sort(a+1,a+n+1);
		int ans=0,lim=0;
		rep(r,2,n){
			while(lim+1<r&&2*a[lim+1]<=a[r])lim++;
//			cout<<r<<" "<<lim<<" "<<2*a[lim+1]<<" "<<a[r]<<endl;
			if(lim==r-1)continue;
			if(n-r>m-2)continue;
			int cur=lim;
			rep(l,lim+1,r-1){
				while(cur&&a[cur]+a[l]>=a[r])cur--;
				if(a[l]==a[r])break;
				if(n-l-1<m-2-n+r)continue;
				int coef=C[n-l-1][m-2-n+r];
				ans=(ans+(ll)pw[cur]*coef)%mod;
			}
		}
		ans=fminus(pw[n],ans);
		printf("%d\n",ans);
	}
	return 0;
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/
