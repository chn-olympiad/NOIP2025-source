#include <bits/stdc++.h>
using namespace std;
const int N = 8888;
int T, n, a[N], head[N], ent, deg[N], size[N], _;
struct cfs{
    int to, next;
}e[2*N];
struct stat{
    int node, res, mex;
}present[N];
stat status(int _node, int _res, int _mex){
    stat x;
    x.node = _node; x.res = _res; x.mex = _mex;
    return x;
}
stack<stat> stk;
queue<stat> q[N];
void addedge(int u, int v){
    ent++;
    e[ent].to = v;
    e[ent].next = head[u];
    head[u] = ent;
    deg[u]++;
}
void solve2(int cur, int u){
    for(int j=q[cur].size();j;j--){
        present[cur] = q[cur].front();
        if(cur==deg[u]){
            stat x = status(u, 0, 0);
            for(int i=1;i<=deg[u];i++){
                x.mex = max(present[i].mex, x.mex);
                x.res += present[i].res;
            }
            x.mex++;
            x.res += x.mex+1;
            while(!stk.empty()&&stk.top().node==x.node&&stk.top().mex<=x.mex&&stk.top().res<=x.res){
                stk.pop();
            }
            stk.push(x);
            x = status(u, 0, 0);
            int nd=0, sz=0;
            for(int i=1;i<=deg[u];i++){
                if(present[i].mex >= x.mex){
                    x.mex = present[i].mex;
                    nd = present[i].node;
                    x.res = present[i].res;
                }
            }
            for(int i=1;i<=deg[u];i++){
                if(present[i].node != nd){
                    sz += size[present[i].node];
                }
            }
            x.mex += 1+sz;
            x.res += x.mex+1;
            while(!stk.empty()&&stk.top().node==x.node&&stk.top().mex<=x.mex&&stk.top().res<=x.res){
                stk.pop();
            }
            stk.push(x);
        }else{
            solve2(cur+1, u);
        }
        q[cur].pop();
        q[cur].push(present[cur]);
    }
}
void solve(int u){
    if(deg[u]==0){
        stk.push(status(u, 1, 0));
        size[u] = 1;
        return;
    }
    for(int i=head[u];i;i=e[i].next){
        int v = e[i].to;
        solve(v);
        size[u] += size[v];
    }
    size[u]++;
    if(deg[u]==1){
        int v = stk.top().node;
        while(!stk.empty()&&stk.top().node==v){
            stat x = stk.top();
            //printf("NODE%d: res=%d, mex=%d\n", stk.top().node, stk.top().res, stk.top().mex);
            stk.pop();
            q[0].push(x);
        }
        while(!q[0].empty()){
            stat x = q[0].front();
            q[0].pop();
            x.node = u;
            x.mex++;
            x.res += x.mex + 1;
            while(!stk.empty()&&stk.top().node==x.node&&stk.top().mex<=x.mex&&stk.top().res<=x.res){
                stk.pop();
            }
            stk.push(x);
        }
    }else{
        for(int i=1;i<=deg[u];i++){
            int v = stk.top().node;
            while(!stk.empty()&&stk.top().node==v){
                q[i].push(stk.top());
                //printf("NODE%d: res=%d, mex=%d\n", stk.top().node, stk.top().res, stk.top().mex);
                stk.pop();
            }
        }
        solve2(1, u);
        for(int i=1;i<=deg[u];i++){
            while(!q[i].empty()) q[i].pop();
        }
    }
    
}
void clear(){
    for(int i=1;i<=n;i++){
        deg[i] = 0;
        head[i] = 0;
        ent = 0;
        size[i] = 0;
    }
}
void mian(){
    clear();
    scanf("%d%d", &n, &_);
    for(int i=2;i<=n;i++){
        int u;scanf("%d", &u);
        addedge(u, i);
    }
    solve(1);
    int ans = 0;
    while(!stk.empty()){
        ans = max(ans, stk.top().res);
        //printf("NODE%d: res=%d, mex=%d\n", stk.top().node, stk.top().res, stk.top().mex);
        stk.pop();
    }
    printf("%d\n", ans);
}
int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    scanf("%d", &T);
    while(T--){
        mian();
    }
    return 0;
}
