#include<bits/stdc++.h>
#define pb push_back
#define endl '\n'
#define gc getchar_unlocked
#define pc putchar_unlocked
using namespace std;
using ll=long long;
using pii=array<int,2>;
template<class T>bool chkmx(T&x,const T&y){return x<y?x=y,1:0;}
template<class T>bool chkmn(T&x,const T&y){return x>y?x=y,1:0;}
const int N=410;
void read(){}
template<class T,class...T2>
void read(T&ret,T2&...rest){
    ret=0;char c=gc();bool f=0;
    for(;!isdigit(c);c=gc())f=c=='-';
    for(;isdigit(c);c=gc())ret=ret*10+c-'0';
    f&&(ret=-ret),read(rest...);
}
#define cin(...) read(__VA_ARGS__)
template<class T>
void print(T x){
    static short sta[35];
    short tp=0,f=x<0;if(f)x=-x;
    do sta[tp++]=x%10;while(x/=10);
    for(f&&pc('-');tp;pc(sta[--tp]+'0'));
}
int T,n,m,p[N],f[N],g[N];
basic_string<int>nxt[N];
void dfs(int u){
    if(nxt[u].empty())
        f[u]=0,g[u]=1;
    else{
        int w=f[u]=g[u]=0;
        for(int v:nxt[u])
            dfs(v),g[u]+=g[v],chkmx(w,f[v]);
        f[u]=w+nxt[u].size(),g[u]+=f[u]-(nxt[u].size()-1)+1;
    }
    //cerr<<u<<" "<<f[u]<<" "<<g[u]<<endl;
}
signed main(){
#ifdef local
    freopen("tree2.in","r",stdin);
#else
    freopen("tree.in","r",stdin);
#endif
    freopen("tree.out","w",stdout);
    for(cin(T);T;T--){
        cin(n,m);
        for(int i=1;i<=n;i++)nxt[i].clear();
        for(int i=2;i<=n;i++)cin(p[i]),nxt[p[i]]+=i;
        dfs(1),print(g[1]),pc(endl);
    }
    return 0;
}
//g++ tree.cpp -o tree -Wall -Wextra -Og -g -std=c++14 -Dlocal -fsanitize=address,undefined