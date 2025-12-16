#include<bits/stdc++.h>
#define TT 998244353
#define int long long
#define maxn 5005
using namespace std;
int c,T,N,M,A[maxn],fac[10005],inv[10005],Ans,cnt=0;
inline int read(){
    int ret=0,f=1;char ch=getchar();
    while(!isdigit(ch)){if(ch=='-') f=-f;ch=getchar();}
    while( isdigit(ch))ret=(ret<<3)+(ret<<1)+(ch&15),ch=getchar();
    return ret*f;
}
int qpow(int a,int b){
    if(!b)return 1;
    int t=qpow(a,b>>1);
    if(b&1) return a*t%TT*t%TT;
    else return t*t%TT;
}
int C(int n,int m){
    if(m<0||m>n||n<0)return 0;
    return fac[n]*inv[m]%TT*inv[n-m]%TT;
}
int calc1(int fp,int i,int now){
    int nd=M-2-(N-now);
    return C(N-i-1,nd);
}
int calc2(int fp,int i,int now){
    int nd=M-2-2*(i-now-1)-(N-i);
    return C(N-i,nd);
}
void solve(int now,int fallpos){
    int rtpos=0;
    for(int i=fallpos+1;i<now;i++){
        int num=calc1(fallpos,i,now);
        while(rtpos<=fallpos&&A[rtpos]+A[i]<A[now]) ++rtpos;
        if(rtpos>0)Ans=(Ans+qpow(2ll,rtpos-1)*num%TT)%TT;
        // if(!rtpos)printf("%lld\n",cnt);
        // printf("%lld %lld %lld %lld %lld\n",now,fallpos,rtpos,i,num);
    }
}
signed main(){
    freopen("sale.in","r",stdin),freopen("sale.out","w",stdout);
    c=read(),T=read();
    fac[0]=inv[0]=inv[1]=1;
    for(int i=1;i<=10004;i++) fac[i]=fac[i-1]*i%TT;
    for(int i=2;i<=10004;i++) inv[i]=(TT-TT/i)*inv[TT%i]%TT;
    for(int i=2;i<=10004;i++) inv[i]=inv[i]*inv[i-1]%TT;
    while(T--){
        Ans=0;
        ++cnt;
        N=read(),M=read();
        for(int i=1;i<=N;i++) A[i]=read();
        sort(A+1,A+1+N);
        int fallpos=N;
        for(int now=N;now;now--){
            while(fallpos&&A[now]<A[fallpos]*2) --fallpos;
            solve(now,fallpos);
        }
        printf("%lld\n",((qpow(2ll,N)-Ans)%TT+TT)%TT);
    }
    return 0;
}/*
0 2
5 4
246265333 244638229 387883731 1627104 222404964
5 4
246 244 387 1 222

*/