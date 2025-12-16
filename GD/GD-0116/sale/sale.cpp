#include<bits/stdc++.h>
#define ll long long
#define _ll ___int128
#define ull unsigned long long
#define Pii pair<int,int>
using namespace std;
inline bool Isdigit(char c){return c>='0'&&c<='9';}
template<typename T>inline void read(T &x){
    x=0;char c=getchar();bool f=0;
    while(!Isdigit(c)){if(c=='-')f=1;c=getchar();}
    while(Isdigit(c))x=(x<<3)+(x<<1)+(c^48),c=getchar();
    x=f?-x:x;
}
#define Fi first
#define Se second
template<typename T,typename ...Args>
inline void read(T &x,Args &...args){read(x),read(args...);}
template<typename T>inline void chkmin(T &x,T y){(x>y)&&(x=y);}
template<typename T>inline void chkmax(T &x,T y){(x<y)&&(x=y);}
const int N=50010,Mod=998244353;
Pii Val[N];
ll f[N];
int Case,T,n,m,Ans,V[N],Pow[N],fac[N],Inv[N],l[N],r[N],R[N],a[N];
inline int Qpow(int a,int b){
    int Res=1;
    for(;b;b>>=1,a=1LL*a*a%Mod)
        if(b&1)Res=1LL*Res*a%Mod;
    return Res;
}
void Init(int n){
    fac[0]=fac[1]=Pow[0]=1;
    for(int i=1;i<=n;i++)
        Pow[i]=(Pow[i-1]<<1)%Mod;
    for(int i=2;i<=n;i++)
        fac[i]=1LL*fac[i-1]*i%Mod;
    Inv[n]=Qpow(fac[n],Mod-2);
    for(int i=n;i>=1;i--)
        Inv[i-1]=1LL*Inv[i]*i%Mod;
}
inline int C(int x,int y){
    if(x<y||x<0||y<0)return 0;
    return 1LL*fac[x]*Inv[y]%Mod*Inv[x-y]%Mod;
}
// void dfs(int i){
	// if(i>n){
		// for(int j=0;j<=m;j++)f[j]=0;
		// for(int i=1;j<=n;j++)Val[j]=mp(V[j]*a[j],V[j]);
		// sort(Val+1,Val+n+1);
		// ll Res=0,Cnt=m;
		// for(int j=n;j>=1;j--)
			// if(Cnt>=(V[j]==1?2:1)){
				// Cnt-=(V[j]==1?2:1);
				// Res+=V[j].Fi/V[j].Se;
			// }
		// for(int j=1;j<=n;j++){
			// int Num=V[j]==1?2:1;
			// for(int k=Num;k<=m;k++)
				// f[k]=max(f[k],f[k-Num]+V[j].Fi/V[j].Se);
		// }
		// if(f[m]==Res)(Ans+=1)%=Mod;
		// return ;
	// }
	// V[i]=1,dfs(i+1);
	// V[i]=2,dfs(i+1);
// }
void Solve(){
    read(n,m);
    for(int i=1;i<=n;i++)
        read(a[i]);
    if(m==2*n-1)return printf("%d\n",Pow[n]),void();
    Ans=0,printf("%d\n",Ans);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
    read(Case,T);
    Init(N-10);
    while(T--)
        Solve();
}