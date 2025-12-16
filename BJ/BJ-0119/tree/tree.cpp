#include <bits/stdc++.h>
using namespace std;
const int N=8e3+5,T=1.95*CLOCKS_PER_SEC;
int t,n,m,ans,res,f[N],val[N];
mt19937 rd(time(0)^clock());
bitset<N> vis;
vector<int> ch[N];
inline void file(){freopen("tree.in","r",stdin),freopen("tree.out","w",stdout);}
inline int rnd(int l,int r){
    int res(rd());
    return abs(res)%(r-l+1)+l;
}
void dfs(int p){
    vis[val[p]]=0;
    for(int x:ch[p]) dfs(x);
}
inline int calc(int p){
    vis.set(),dfs(p);
    return vis._Find_first();
}
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    file();
    cin >> t;
    for(int _(1);_<=t;++_){
        cin >> n >> m,ans=0;
        for(int i(1);i<=n;++i) ch[i].clear();
        for(int i(2);i<=n;++i) cin >> f[i],ch[f[i]].push_back(i);
        if(m==1){cout << n+1 << '\n';continue;}
        while(clock()<T*_/t){
            res=0;
            for(int i(n),mem;i;--i){
                val[i]=1,mem=calc(i);
                if(rnd(0,2)<1) val[i]=mem;
                else val[i]=rnd(mem,n);
                res+=calc(i);
            }
            ans=max(ans,res);
        }
        cout << ans << '\n';
    }
    return 0;
}