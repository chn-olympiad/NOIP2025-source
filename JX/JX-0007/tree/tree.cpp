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

const int N=14,M=1<<14;

int n,m,a[N],p[N],f[N][M],ans;
vector<int> g[N];

inline int get(int st){
    for(int i(0);i<=n;++i){
        if(!((st>>i)&1)){
            return i;
        }
    }
    return n;
}

set<int> st;

inline void check(int u){
    if(st.find(a[u])!=st.end()){
        st.erase(a[u]);
    }
    for(auto v:g[u]){
        check(v);
    }
}

inline void dfs(int u){
    if(u==n+1){
        int res=0;
        for(int i(1);i<=n;++i){
            st.clear();
            for(int j(0);j<=n;++j){
                st.insert(j);
            }
            check(i);
            res+=*st.begin();
        }
        ans=max(ans,res);
        return;
    }
    for(int i(0);i<n;++i){
        a[u]=i;
        dfs(u+1);
    }
}

inline void sol(){
    cin>>n>>m;
    for(int i(1);i<=n;++i){
        g[i].clear();
    }
    for(int i(2);i<=n;++i){
        cin>>p[i];
        g[p[i]].push_back(i);
    }
    ans=0;
    dfs(1);
    cout<<ans<<'\n';
    return;
}

signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    // cout<<setiosflags(ios::fixed)<<setprecision(6);
    int T;
    cin>>T;
    // T=1;
    while(T--){
        sol();
    }
    return 0;
}