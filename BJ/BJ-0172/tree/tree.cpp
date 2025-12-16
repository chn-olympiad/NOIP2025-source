//T3 tree
#include <bits/stdc++.h>
#define gc getchar
#define pc putchar
using namespace std;
typedef long long ll;
ll read(){
    char ch = gc();
    ll f = 1,w = 0;
    while(!isdigit(ch)){
        if(ch == '-') f = -1;
        ch = gc();
    }
    while(isdigit(ch)){
        w = w*10 + (ch^48);
        ch = gc();
    }
    return f*w;
}
void write(ll x){
    if(x < 0){
        pc('-');
        x = -x;
    }
    if(x > 9){
        write(x/10);
    }
    pc(x%10+'0');
}
const int N = 1e4+5;
ll n,m;
struct node{
    ll v,next;
}edge[N<<2];
ll head[N],tot = 0;
ll t = 0;
ll ans = 0;
ll fa[N],dep[N];
set<ll> s[N];
ll maxn[N];
ll maxd = 0;
ll son[N],cnt[N];
void add(ll u,ll v){
    edge[++tot].v = v;
    edge[tot].next = head[u];
    head[u] = tot;
}
void init(){
    for(int i = 0; i < (N<<2); ++i){
        edge[i].v = edge[i].next = 0;
    }
    tot = 0;
    maxd = 0;
    for(int i = 0; i < N; ++i){
        head[i] = 0;
        fa[i] = dep[i] = 0;
        maxn[i] = 0;
        s[i].clear();
        son[i] = 0;
        cnt[i] = 0;
    }
    ans = 0;
}

void dfs(int u,int fa){
    if(u != 1) dep[u] = dep[fa] + 1;
    maxd = max(dep[u],maxd);
    //cout<<"dfsing "<<u<<" "<<fa<<"\n";
    for(ll i = head[u]; i; i = edge[i].next){
        ll v = edge[i].v;
        if(v == fa) continue;
        son[u]++;
        dfs(v,u);
    }
    return ;
}
void givev(int u,ll k){
    s[u].insert(k);
    maxn[u] = max(k,maxn[u]);
}
void solve(int u,int fa){

    if(son[u] == 0){
        givev(u,cnt[fa]);
        cnt[fa]++;
        return ;
    }

    for(ll i = head[u]; i; i = edge[i].next){
        ll v = edge[i].v;
        if(v == fa) continue;
        solve(v,u);
        for(auto j:s[v]){
            s[u].insert(j);
        }
        maxn[u] = max(maxn[u],maxn[v]);
    }
    if(dep[u] != maxd){
        s[u].insert(maxn[u]+1);
        maxn[u]++;
    }
}

int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    t = read();
    while(t--){
        init();
        n = read();
        m = read();
        for(int i = 2; i <= n; ++i){
            fa[i] = read();
            add(fa[i],i);
            add(i,fa[i]);
            //cout<<"add fr"<<fa[i]<<" to "<<i<<endl;
        }
        //cout<<"adding complete!\n";
        dep[1] = 0;
        //cout<<"now dfs\n";
        dfs(1,0);
        /*
        for(int i = 1; i <= n; ++i){
            cout<<son[i]<<"\n";
        }
        */
        //cout<<"now solving\n";
        solve(1,0);
        /*
        for(int i = 1; i <= n; ++i){

            cout<<"\n set "<<i<<": ";
            for(auto j : s[i]) {
                cout<<j<<" ";
            }
        }
        */
        for(int i = 1; i <= n; ++i){
            ll last = -1,res = 0;
            for(auto j : s[i]) {
                if(j == last + 1) {
                    res = j+1;
                    last = j;
                }
                else break;
            }
            //cout<<"\n set "<<i<<" contribute: "<<res<<"";
            ans+=res;
        }

        write(ans);
        pc('\n');
    }

    return 0;
}

/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3


1
5 2
1 1 2 2

1
7 2
1 1 2 2 2 3
*/

