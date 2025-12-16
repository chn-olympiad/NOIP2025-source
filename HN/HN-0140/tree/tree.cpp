#include<bits/stdc++.h>
// #define int long long
#define rep(i,l,r) for(int i=l;i<=r;++i)
#define per(i,r,l) for(int i=r;i>=l;--i)
using namespace std;
const int N=1010;
int n,m;
int a[N];
vector<int>V[N];
pair<int,bitset<N>> dfs(int x){
    bitset<N>ss;
    for(auto v:V[x]){
        ss&=dfs(v).second;
    }
    for(auto v:V[x]){
        ss[a[v]]&=1;
    }
    int ans=0;
    rep(i,0,m){
        if(ss[i]==1) ++ans;
        else break;
    }
    return {ans,ss};
}
void solve(){
    cin>>n>>m;
    rep(i,2,n){
        int x; cin>>x;
        V[x].push_back(i);
    }
    dfs(1);
    if(n==2){
        int ans=0;
        rep(i,0,m){
            rep(j,0,m){
                a[1]=i;
                a[2]=j;
                ans=max(ans,dfs(1).first);
            }
        }
    }
}
signed main(){
    int T=1;
    cin>>T;
    for(;T;--T){
        solve();
    }
    return 0;
}
/*
g++ tree.cpp -o tree -std=c++14 -O2 -Wall

可能下面的话没有人能解读出来？

bu vi dk yb rf ng fa xm ma?
ke ng wo ui qr ji fh wz yi yi ge ui ys ud pn d rf?

cl cl wo d luogu hk ui do uk?

hhh gk su ni,wo ui qr luogu vr lj xx l ud pn jc if d rf.......
*/