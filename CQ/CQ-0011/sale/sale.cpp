#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define fi first
#define se second
#define For(i,a,b) for(int i=a;i<=b;++i)
#define Rof(i,a,b) for(int i=a;i>=b;--i)
#define ls(x) (x<<1)
#define rs(x) (x<<1|1)
using namespace std;
const int N=1e6+5,base=999983,Mod=998244353;
bool SSS;
inline int read(){
	int x=0,f=1;char ch=getchar();
	while(!isdigit(ch)){f=(ch=='-'?-f:f);ch=getchar();}
	while(isdigit(ch)){x=(x<<3)+(x<<1)+(ch^48);ch=getchar();}
	return x*f;
}int n,m;
int v[N];
int qzh[5005][5005];
int fac[N],inv[N];
inline int ksm(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=res*a%Mod;
		a=a*a%Mod;
		b>>=1;
	}return res;
}inline int C(int n,int m){
	if(n<m||m<0) return 0;
	return fac[n]*inv[m]%Mod*inv[n-m]%Mod;
}
int pre[5005][5005];
pii e[N];
int mi[N];
bool TTT;
signed main(){
//	cerr<<(&SSS-&TTT)/1024/1024<<"Mib"<<endl;
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	fac[0]=inv[0]=1;
	For(i,1,N-5) fac[i]=fac[i-1]*i%Mod;
	inv[N-5]=ksm(fac[N-5],Mod-2);
	Rof(i,N-6,1)inv[i]=inv[i+1]*(i+1)%Mod;
	int c=read(),T=read();
	mi[0]=1;
	For(i,1,N-5) mi[i]=mi[i-1]*2%Mod;
	while(T--){
		n=read(),m=read();
		For(i,1,n) v[i]=read();
		if(m<2){
			printf("%lld\n",ksm(2,n));
			continue;
		}
		sort(v+1,v+n+1);
		For(i,0,n+1) For(j,0,n+1) pre[i][j]=qzh[i][j]=0;
		For(i,0,n){
			pre[i][0]=1;
			For(j,1,i){
				pre[i][j]=pre[i][j]+C(i,j);
				pre[i][j]%=Mod;
			} 	
		}
		m-=2;
		For(c,1,n) For(b,c+1,n){
			int x=b-c-1,y=n-b;
			int L=0,R=y;
			L=max(L,2*y-m);
			R=min(R,x-m+2*y);
			int ans=0;
			For(i,L,R){
				ans+=C(y,i)*C(x,i+m-2*y);ans%=Mod;
			} 
			qzh[c][b]=(qzh[c][b-1]+ans)%Mod;
		}
		int ans=0;
		For(a,0,n){
			int L=1,R=1;
			For(c,a+1,n){
				while(L<=n&&v[L]<=v[a]+v[c]){
					L++;
				}
				while(R<=n&&v[R]<v[c]*2){
					R++;
				}R--;
				if(L<=R){
					int gg=0;
					if(a>=1) gg=mi[a-1];
					else gg=1;
					ans+=qzh[c][R]*gg%Mod;
					if(L-1>=0)ans+=Mod-qzh[c][L-1]*gg%Mod;
					ans%=Mod;
				}
			}
		}
		printf("%lld\n",(ksm(2,n)-ans+Mod)%Mod);
	}
	return 0;
}

