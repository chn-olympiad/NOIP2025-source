#include <bits/stdc++.h>
using namespace std;
//#define int long long
typedef pair<int,int> pint;
namespace qwq{

    const int N=8050,Inf=0x3f3f3f3f;
    int sz[N],n,m;
    vector<vector<int> > f[N];
    vector<int> G[N];
    inline void ch(int& x,int y){x=max(x,y);}
    void dfs1(int u){
        sz[u]=1;
        for(int v:G[u]){
            dfs1(v);
            sz[u]+=sz[v];
        }
    }
    void dfs2(int u){
        sz[u]=1;
        f[u]=vector<vector<int> >(2,vector<int>(2,-Inf));
        f[u][0][1]=0;
        int d=G[u].size();
//        cout << u << endl;
        for(int i=0;i<d;++i){
            int v=G[u][i];
            dfs2(v);
        }
//        cout << u << endl;
        for(int i=d-1;i>=0;--i){
            int v=G[u][i];
            for(int j=0;j<=sz[u];++j){
                for(int k=1;k<=sz[v];++k) f[u][j].push_back(-Inf);
            }
            for(int j=1;j<=sz[v];++j) f[u].push_back(vector<int>(sz[u]+sz[v]+1,-Inf));
//            cout << "awa" << endl;
            for(int i1=sz[u];i1>=0;--i1){
                for(int j1=sz[u];j1>=0;--j1){
                    for(int i2=(i1==0?sz[v]:0);i2>=0;--i2){
                        for(int j2=sz[v];j2>=0;--j2){
                            ch(f[u][i1+i2][j1+j2],f[u][i1][j1]+f[v][i2][j2]);
                        }
                    }
                }
            }
            sz[u]+=sz[v];
        }
//        cout << u << endl;
        for(int i=0;i<d;++i){
            int v=G[u][i];
            f[v]=vector<vector<int> >();
        }
//        cout << u << endl;
        for(int i=1;i<=sz[u];++i){
            for(int j=0;j<=sz[u]-1;++j){
                ch(f[u][i][j],f[u][i-1][j+1]);
            }
        }
//        cout << u << endl;
        for(int i=0;i<=sz[u];++i){
            for(int j=0;j<=sz[u];++j){
                f[u][i][j]+=i;
            }
        }
//        cout << u << endl;
        for(int i=sz[u]-1;i>=0;--i){
            for(int j=0;j<sz[u];++j){
                ch(f[u][i][j],f[u][i+1][j]);
            }
        }
//        cout << u << " " << f[u][0][0] << endl;
    }
    signed mian(){
        freopen("tree.in","r",stdin);
        freopen("tree.out","w",stdout);
        std::ios_base::sync_with_stdio(0);
        cin.tie(0);
        cout.tie(0);
        int t;
        cin >> t;
        while(t--){
            cin >> n >> m;
            for(int i=1;i<=n;++i) G[i]=vector<int>();
            for(int i=2,fa;i<=n;++i){
                cin >> fa;
                G[fa].push_back(i);
            }
            dfs1(1);
            for(int i=1;i<=n;++i){
                sort(G[i].begin(),G[i].end(),[](int x,int y)->bool{return sz[x]>sz[y];});
            }
            dfs2(1);
            int ans=0;
            cout << f[1][0][0] << endl;
        }
        return 0;
    }
}
signed main(){
    qwq::mian();
    return 0;
}
