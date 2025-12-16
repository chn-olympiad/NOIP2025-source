#include<bits/stdc++.h>
using namespace std;
// #define int long long
// #define double long double
#define endl '\n'
#define ms0(a) memset(a,0,sizeof a)
#define msp(a) memset(a,0x3f,sizeof a)
#define msn(a) memset(a,-1,sizeof a)
#define msd(a) memset(a,0xcf,sizeof a)
#define arr(x) array<int,x>
bool st_m;
const int N=5e3+7,M=1e5+7;
const int inf=2147483647;
const int bs=233;
const int mod=998244353;
const double eps=1e-6;
inline void cmin(int&a,int b){a=(b<a?b:a);}
inline void cmax(int&a,int b){a=(a<b?b:a);}
inline int qp(int a,int b,int p=mod){int res=1;while(b){if(b&1)res=1ll*res*a%p;a=1ll*a*a%p;b>>=1;}return res;}
int Case=1;

int n,m;
int a[N],pw[N];
int c[N][N];
int ans;
int plan[N][N],decr[N][N];
int sdecr[N][N];
inline int add(int a,int b){return (a+b>=mod?a+b-mod:a+b);}
// int diff[N][N];

void Main(){
    
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i];
    if(m==1) return cout<<pw[n]<<endl,void();
    sort(a+1,a+n+1),reverse(a+1,a+n+1);
    for(int i=1;i<=n;i++) for(int j=1;j<=n;j++) plan[i][j]=decr[i][j]=sdecr[i][j]=0;
    ans=0;
    for(int i=1;i<=n;i++){
        for(int j=1;j<i;j++){
            if(1<=2*i-2-m&&2*i-2-m<j) plan[i][j]=add(plan[i][j],c[j-1][2*i-2-m]);
        }
        for(int j=i+1;j<=n;j++){
            if(m-1-i>=0&&m-1-i<=j-2) plan[i][j]=add(plan[i][j],c[j-2][m-1-i]);
        }
    }
    for(int i=1;i<=n;i++){
        int cur=1;
        for(int k=i+1;k<=n;k++){
            if(a[k]*2<=a[i]) cur=add(cur,pw[n-k]);
        }
        for(int j=i+1;j<=n;j++){
            if(a[j]*2<=a[i]) cur=add(cur,mod-pw[n-j]);
            decr[i][j]=cur;
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=n;j>=i+1;j--){
            if(j==n) sdecr[i][j]=decr[i][j];
            else sdecr[i][j]=add(decr[i][j],sdecr[i][j+1]);
        }
    }
    for(int i=1;i<=n;i++){
        int ptr=n;
        for(int j=1;j<i;j++){
            while(ptr>i&&a[j]+a[ptr]<a[i]) ptr--;
            if(ptr!=n) ans=add(ans,1ll*plan[i][j]*sdecr[i][ptr+1]%mod);
        }
        ptr=n;
        for(int j=i+1;j<=n;j++){
            if(2*a[j]<=a[i]) break;
            while(ptr>j&&a[j]+a[ptr]<a[i]) ptr--;
            if(ptr<j) ptr=j;
            if(ptr!=n) ans=add(ans,1ll*plan[i][j]*sdecr[i][ptr+1]%mod);
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=i+1;j<=n;j++){
            if(a[j]==a[i]) continue;
            if(2*a[j]<=a[i]) break;
            ans=add(ans,plan[i][j]);
        }
    }
    cout<<(pw[n]-ans+mod)%mod<<endl;

    return;
}
string Rdfile="sale";
bool en_m;
signed main(){
    freopen((Rdfile+".in").c_str(),"r",stdin),freopen((Rdfile+".out").c_str(),"w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>Case>>Case;
    pw[0]=1;
    for(int i=1;i<N;i++) pw[i]=2ll*pw[i-1]%mod;
    c[0][0]=1;
    for(int i=1;i<N;i++){
        c[i][0]=1;
        for(int j=1;j<=i;j++) c[i][j]=(c[i-1][j]+c[i-1][j-1])%mod;
    }
    while(Case--) Main();
    // cerr<<(&en_m-&st_m)/1024.0/1024;
    return 0;  
}
/*
    g++ sale.cpp -o sale -std=c++14 -Wall -Wextra -Wshadow -Wconversion -fsanitize=address,undefined -fno-sanitize-recover=all
*/