#include<bits/stdc++.h>
using namespace std;
#define int long long
// #define double long double
#define endl '\n'
#define ms0(a) memset(a,0,sizeof a)
#define msp(a) memset(a,0x3f,sizeof a)
#define msn(a) memset(a,-1,sizeof a)
#define msd(a) memset(a,0xcf,sizeof a)
bool st_m;
const int N=1e5+7,M=1e5+7;
const int inf=1e18;
const int bs=233;
const int mod=1e9+7;
const double eps=1e-6;
inline void cmin(int&a,int b){a=(b<a?b:a);}
inline void cmax(int&a,int b){a=(a<b?b:a);}
inline int qp(int a,int b,int p=mod){int res=1;while(b){if(b&1)res=1ll*res*a%p;a=1ll*a*a%p;b>>=1;}return res;}
int Case=1;

int n,m;
int x[N],y[N];
int val;

void Main(){
    
    val=inf;
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>x[i]>>y[i],cmin(val,x[i]+y[i]);
    int cur=m,ans=0;
    sort(x+1,x+n+1);
    for(int i=0;i<=n;i++){
        cmax(ans,cur/val*2+i);
        if(i==n) break;
        cur-=x[i+1];
        if(cur<0) break;
    }
    cout<<ans<<endl;

    return;
}
string Rdfile="candy";
bool en_m;
signed main(){
    freopen((Rdfile+".in").c_str(),"r",stdin),freopen((Rdfile+".out").c_str(),"w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    // cin>>Case;
    while(Case--) Main();
    // cerr<<(&en_m-&st_m)/1024.0/1024;
    return 0;  
}
/*
g++ candy.cpp -o candy -std=c++14 -Wall -Wextra -Wshadow -Wconversion -fsanitize=address,undefined -fno-sanitize-recover=all
*/