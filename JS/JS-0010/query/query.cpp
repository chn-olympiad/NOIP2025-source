#include<bits/stdc++.h>
using namespace std;
#define ull unsigned long long
// #define double long double
#define endl '\n'
#define ms0(a) memset(a,0,sizeof a)
#define msp(a) memset(a,0x3f,sizeof a)
#define msn(a) memset(a,-1,sizeof a)
#define msd(a) memset(a,0xcf,sizeof a)
#define mc(a,b) memcpy(a,b,sizeof a)
#define arr(x) array<int,x>
bool st_m;
const int N=5e4+7,M=8e2+7;
const long long inf=1e18;
const int bs=233;
const int mod=998244353;
const double eps=1e-6;
inline void cmin(int&a,int b){a=(b<a?b:a);}
inline void cmax(int&a,int b){a=(a<b?b:a);}
inline int qp(int a,int b,int p=mod){int res=1;while(b){if(b&1)res=1ll*res*a%p;a=1ll*a*a%p;b>>=1;}return res;}
int Case=1;

int n,q;
int a[N];
long long sum[N];
int ans[N];
long long x[N],y[N];
int st[N],hd,tl;
void solve(int l,int r,int ll,int rr){
    if(ll>r-l+1) return;
    if(l>r) return;
    if(l==r){
        if(ll==1) y[l]=max(y[l],(long long)a[l]);
        return;
    }
    int rb=r;
    hd=1,tl=0;
    for(int k=max(l-1,(l+r>>1)+1-rr);k<=min((l+r>>1)-1,(l+r>>1)+1-ll);k++){
        // cerr<<k<<endl;
        while(hd<=tl&&sum[st[tl]]>=sum[k]) tl--;
        st[++tl]=k;
    }
    for(int k=(l+r>>1)+1;k<=r;k++){
        if(k-l+1<ll){x[k]=-inf;continue;}
        if(k-ll<(l+r>>1)){
            while(hd<=tl&&sum[st[tl]]>=sum[k-ll]) tl--;
            st[++tl]=k-ll;    
        }
        while(hd<=tl&&st[hd]<k-rr) hd++;
        if(hd<=tl) x[k]=sum[k]-sum[st[hd]];
        else{x[k]=-inf;rb=k;break;}
    }
    for(int k=rb-1;k>=(l+r>>1)+1;k--) x[k]=max(x[k],x[k+1]),y[k]=max(y[k],x[k]);
    hd=1,tl=0;
    for(int k=min(r,(l+r>>1)+rr-1);k>=max((l+r>>1)+1,(l+r>>1)+ll-1);k--){
        // cerr<<k<<endl;
        while(hd<=tl&&sum[st[tl]]<=sum[k]) tl--;
        st[++tl]=k;
    }
    int lb=l;
    for(int k=(l+r>>1);k>=l;k--){
        if(r-k+1<ll){x[k]=-inf;continue;}
        if(k+ll-1>(l+r>>1)){
            while(hd<=tl&&sum[st[tl]]<=sum[k+ll-1]) tl--;
            st[++tl]=k+ll-1;
            // cerr<<k<<" "<<ll<<endl;
        }
        while(hd<=tl&&st[hd]>k+rr-1) hd++;
        if(hd<=tl) x[k]=sum[st[hd]]-sum[k-1];
        else{x[k]=-inf;lb=k;break;}
    }
    y[lb]=max(y[lb],x[lb]),y[rb]=max(y[rb],x[rb]);
    for(int k=lb+1;k<=(l+r>>1);k++) x[k]=max(x[k],x[k-1]),y[k]=max(y[k],x[k]);
    if(l==r) return;
    solve(l,(l+r>>1),ll,rr);
    solve((l+r>>1)+1,r,ll,rr);
}

void Main(){
    
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
    cin>>q;
    for(int i=1,l,r;i<=q;i++){
        cin>>l>>r;
        for(int j=1;j<=n;j++) y[j]=-inf;
        solve(1,n,l,r);
        ull ans=0;
        for(int j=1;j<=n;j++) ans^=1ull*j*y[j];
        cout<<ans<<endl;
    }

    return;
}
string Rdfile="query";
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
g++ query.cpp -o query -std=c++14 -Wall -Wextra -Wshadow -Wconversion -fsanitize=address,undefined -fno-sanitize-recover=all
*/