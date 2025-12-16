#include<bits/stdc++.h>

#define For(i,j,k) for(int i=(j);i<=(k);i++)
#define Fol(i,j,k) for(int i=(j);i>=(k);i--)
#define vi vector<int>
#define pi pair<int,int>
#define mp make_pair
#define pb push_back
#define all(x) x.begin(),x.end()
#define ll long long

using namespace std;

#define mod 998244353
#define N 500005
#define M 5005

int read(){
    int x=0,f=1;char ch=getchar();
    while(ch<'0' || ch>'9')f=(ch=='-'?-1:f),ch=getchar();
    while(ch>='0' && ch<='9')x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
    return x*f;
}
void write(int x){
    if(x<0)putchar('-'),x=-x;
    if(x/10)write(x/10);
    putchar(x%10+'0');
}

int pls(int x,int y){return (x+y>=mod?x+y-mod:x+y);}
int sub(int x,int y){return (x-y<0?x-y+mod:x-y);}
void Add(int &x,int y){x=(x+y>=mod?x+y-mod:x+y);}
void Dec(int &x,int y){x=(x-y<0?x-y+mod:x-y);}
int mul(int x,int y){return x*1ll*y%mod;}
int qp(int x,int y=mod-2){int ans=1;while(y){if(y&1)ans=mul(ans,x);x=mul(x,x);y>>=1;}return ans;}

int fac[N],ifac[N],pw[N],S[M][M];
int C(int x,int y){return mul(mul(fac[x],ifac[y]),ifac[x-y]);}
void init(){
    fac[0]=1;ifac[0]=1;
    For(i,1,N-1)fac[i]=mul(fac[i-1],i);
    ifac[N-1]=qp(fac[N-1]);
    Fol(i,N-2,1)ifac[i]=mul(ifac[i+1],i+1);pw[0]=1;
    For(i,1,N-2)pw[i]=mul(pw[i-1],2);
    For(i,1,M-1)For(j,0,i)S[i][j]=pls((j==0?0:S[i][j-1]),C(i,j));
    S[0][0]=1;
}


int a[N],A=0,B=0,tmp=0,w[N];

void solve(){
    int n=read(),m=read();
    For(i,1,n)a[i]=read();
    sort(a+1,a+n+1);
    int ans=pw[n];
    Fol(i,n,1){
        int cnt=0;
        For(j,i+1,n)cnt+=(a[j]>=2*a[i]);
        int lim=n-cnt;A=n-i;B=0;tmp=m-cnt-2;
        if(tmp<0)continue;
        Fol(j,i-1,1){
            while(lim>i && a[lim]>a[i]+a[j])B++,A--,lim--;
            if(B==0)continue;
            int res=S[A+B-1][min(m-2-cnt,A+B-1)];
            if(m-2-cnt-(B-1)>0)Dec(res,S[A+B-1][min(m-2-cnt-(B-1)-1,A+B-1)]);
            Dec(ans,mul(res,pw[j-1]));
        }
        if(n-i-cnt>0){
            tmp=m-2-cnt;
            if(tmp<0 || n-i==cnt)continue;
            int res=S[A+B-1][min(m-2-cnt,A+B-1)];
            int lim=i+1;
            while(lim<=n && a[lim]==a[i])lim++;
            if(m-2-(n-lim)>0)Dec(res,S[A+B-1][min(m-2-(n-lim)-1,A+B-1)]);
            Dec(ans,res);
        }
    }
    write(ans);putchar('\n');
}

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    int c=read(),T=read();init();
    while(T--)solve();

    
    return 0;
}