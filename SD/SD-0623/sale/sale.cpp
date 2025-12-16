#include<bits/stdc++.h>
#define int long long
#define vi vector<int>
#define pii pair<int,int>
#define fi first
#define se second
#define beg begin
#define all(x) begin(x),end(x)
#define allt(x,y,z) begin(x)+y,begin(x)+z
#define ull unsigned long long
#define rep(x,y,z) for(int x=(y);x<=(z);x++)
#define per(x,y,z) for(int x=(y);x>=(z);x--)
using namespace std;
#define mod 998244353
#define eb emplace_back
int fac[10005],inv[10005];
int pw[10005];
int ksm(int a,int b){
    int ans=1;
    for(;b;b>>=1){
        if(b&1) (ans*=a)%=mod;
        (a*=a)%=mod;
    }
    return ans;
}
int C(int n,int m){
    if(m<0||n<m) return 0;
    return fac[n]*inv[m]%mod*inv[n-m]%mod;
}
#define N 5005
int a[N],v[N],l[N],r[N],lt,rt;
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    pw[0]=1;
    rep(i,1,10002) pw[i]=pw[i-1]*2%mod;
    fac[0]=1;
    rep(i,1,10002) fac[i]=fac[i-1]*i%mod;
    rep(i,0,10002) inv[i]=ksm(fac[i],mod-2);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    //g++ x.cpp -o x -Wall -Wextra -Wshadow -O2 -std=c++14 -fsanitize=address,undefined
    int _,cc;
    cin>>cc>>_;
    for(;_--;){
        int n,m;
        cin>>n>>m;
        int ans=0;
        rep(i,1,n) v[i]=i;
        rep(i,1,n) cin>>a[i];
        sort(allt(v,1,n+1),[&](int xx,int y){return make_pair(a[xx],-xx)<make_pair(a[y],-y);});
        rep(x,1,n){
            // int iv=a[i]/2;
            // vi l,r;
            lt=rt=0;
            int ld1=0,li1=0;
            int ls=0;
            rep(yid,1,n){
                int y=v[yid];
                if(y==x) continue;
                if(a[y]*2>a[x]){
                    l[lt++]=y;
                    if(make_pair(a[y],-y)<make_pair(a[x],-x)){
                        ld1++;
                    }else li1++;
                }else r[rt++]=y;
            } 
            ls=lt;
            int p=rt-1;
            for(int i=0;i<(int)lt;i++){
                int y=l[i];
                if(a[x]-a[y]<=0) break;
                if(make_pair(a[y],-y)<make_pair(a[x],-x)){
                    ld1--;
                }else li1--; 
                int res=0;
                if(ls<=m-1){
                    int b=li1;
                    int c=m-1-ls;
                    int d=ld1; 
                    res+=C(b+d,c+d); 
                }else{
                    int b=ld1;
                    int c=ls-(m-1);
                    int d=li1; 
                    res+=C(b+d,c+d); 
                } 
                if(res){ 
                    if(a[y]<a[x]) ans+=res; 
                    for(;p!=-1&&a[r[p]]>=a[x]-a[y];){
                        p--; 
                    }
                    ans+=(pw[p+1]-1)*res;
                    ans%=mod; 
                }
                if(make_pair(a[y],-y)<make_pair(a[x],-x)){
                    ls--;
                }else ls++;
                // cerr<<"\n";
            }
            // cerr<<"ans["<<x<<"]="<<ans<<"\n";
        }
        ans%=mod;
        ans=pw[n]-ans;
        ans%=mod;
        ans+=mod;
        ans%=mod;
        cout<<ans<<"\n";
    }
}
/*
1 1
5 3
1 2 3 4 5
*/
