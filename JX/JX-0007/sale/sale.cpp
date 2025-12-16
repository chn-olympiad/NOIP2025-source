#include <iostream>
#include <cstring>
#include <cstdio>
#include <algorithm>
#include <cmath>
#include <iomanip>
#include <stack>
#include <vector>
#include <queue>
#include <set>
#include <map>
#include <unordered_map>
#include <random>
#include <time.h>
#define pi pair<int,int>
#define fi first
#define se second
#define int long long
#define db double
// #define db long double
// #define i128 __int128

using namespace std;

const int N=1e5+10,mod=998244353;

int c,n,m,a[N],b[N],p[N],f[N],ans;

inline int fastpow(int a,int b){
    int res=1;
    while(b){
        if(b&1){
            res=res*a%mod;
        }
        a=a*a%mod;
        b>>=1;
    }
    return res;
}

inline bool cmp(int i,int j){
    if(a[i]*b[j]!=a[j]*b[i]){
        return a[i]*b[j]>a[j]*b[i];
    }
    if(a[i]!=a[j]){
        return a[i]>a[j];
    }
    return i<j;
}

inline bool check(){
    for(int i(0);i<=m;++i){
        f[i]=0;
    }
    for(int i(1);i<=n;++i){
        for(int j(m);j>=b[i];--j){
            f[j]=max(f[j],f[j-b[i]]+a[i]);
        }
    }
    sort(p+1,p+n+1,cmp);
    int sum=m,res=0;
    for(int i(1);i<=n;++i){
        if(sum>=b[p[i]]){
            sum-=b[p[i]];
            res+=a[p[i]];
        }
    }
    return f[m]==res;
}

inline void dfs(int u){
    if(u==n+1){
        ans+=check();
        return;
    }
    for(int i(1);i<=2;++i){
        b[u]=i;
        dfs(u+1);
    }
}

inline void sol(){
    ans=0;
    cin>>n>>m;
    for(int i(1);i<=n;++i){
        cin>>a[i];
        p[i]=i;
    }
    sort(a+1,a+n+1);
    if(c<=6){
        dfs(1);
        cout<<ans<<'\n';
        return;
    }
    if(m==2*n-2){
        for(int i(1);i<=n;++i){
            b[i]=2;
        }
        b[1]=1;
        ans+=fastpow(2,n);
        if(!check()){
            ans=(ans+mod-1)%mod;
        }
        cout<<ans<<'\n';
        return;
    }
    if(m==2*n-1||c==18){
        cout<<fastpow(2,n)<<'\n';
        return;
    }
    return;
}

signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    // cout<<setiosflags(ios::fixed)<<setprecision(6);
    int T;
    cin>>c>>T;
    // T=1;
    while(T--){
        sol();
    }
    return 0;
}