/********************
 * @GavinCQTD
 * 2025/11/29 NOIP
 * C. tree
 * 2000 ms / 512 MB
********************/

#include <iostream>
#include <cstring>
#include <cstdio>
using namespace std;
using ll = long long;
using ull = unsigned long long;
using ld = long double;

class Map{
public:
    struct Edge{
        int to,next;
        Edge(){}
        Edge(int to,int next):to(to),next(next){}
    };
    
private:
    int cnt,head[8005];
    Edge ed[16005];
    
public:
    Edge operator[](int id){
        return ed[id];
    }
    
    int getHead(int id){
        return head[id];
    }
    
    void addEdge(int u,int v){
        ed[++cnt] = Edge(v,head[u]);
        head[u] = cnt;
    }
    
    void addUEdge(int u,int v){
        addEdge(u,v);
        addEdge(v,u);
    }
    
    void clear(){
        cnt = 0;
        memset(head,0,sizeof(head));
    }
};

namespace Gavin{
    int t,n,m,p[8005],siz[8005];

    void dfsSiz(int u,int fa){
        siz[u] = 1;
        for(int i=mp.getHead(u);i;i=mp[i].next){
            int v=mp[i].to;
            if(v==fa){
                continue;
            }
            dfs(v,u);
            siz[u] += siz[v];
        }
    }
    
    void dfs(int u,int fa){
        ;
    }
    
    void solve(){
        cin >> n >> m;
        for(int i=2;i<=n;i++){
            cin >> p[i];
        }
        
        ;
    }
    
    int main(){
        cin >> t;

        for(int i=1;i<=t;i++){
            solve();
        }

        return 0;
    }
}

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);

    return Gavin::main();
}
