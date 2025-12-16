#include<bits/stdc++.h>
using namespace std;

#define rep(i,l,r) for(int i=(l);i<=(r);++i)
#define per(i,l,r) for(int i=(r);i>=(l);--i)
#define pr pair<int,int>
#define fi first
#define se second
#define pb push_back
#define all(x) (x).begin(),(x).end()
#define bg(x) (x).begin()
#define ed(x) (x).end()
#define sz(x) (int)(x).size()

#define N 8005
// #define int long long

int n,m,fa[N],c[N],p[N],cnt,a[N],ans;
vector<int>e[N];
mt19937 rd(114514);
double tl;

inline void dfs1(int k){
    p[++cnt]=k;
    for(int x:e[k]){
        dfs1(x);
    }
}

inline void dfs(int k){
    c[a[k]]++;
    for(int x:e[k]){
        dfs(x);
    }
}

inline void bf(int k){
    if(clock()>tl*CLOCKS_PER_SEC){
        return;
    }

    if(k==n+1){
        int re=0;
        rep(i,1,n){
            rep(j,0,n){
                c[j]=0;
            }
            dfs(i);
            rep(j,0,n){
                if(!c[j]){
                    re+=j;
                    break;
                }
            }
        }
        ans=max(ans,re);
        return;
    }

    int u=p[k];

    rep(i,0,a[fa[u]]){
        a[u]=i;
        bf(k+1);
    }
}

inline void sol(){
    cin>>n>>m;

    rep(i,1,n){
        e[i].clear();
    }
    rep(i,2,n){
        cin>>fa[i];
        e[fa[i]].pb(i);
    }

    cnt=0;
    ans=0;
    a[0]=n;

    dfs1(1);

    bf(1);

    cout<<ans<<'\n';
}

signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);

    int t;
    cin>>t;

    double sb=1.9/t;

    rep(i,1,t){
        tl=sb*i;
        sol();
    }

    /*
    g++ tree.cpp -o tree -O2 -std=c++14 -Wall -Wextra -Wshadow
    */

    return 0;
}