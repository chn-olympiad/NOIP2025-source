#include <bits/stdc++.h>
#define ll long long
#define fin(str) freopen(str,"r",stdin)
#define fout(str) freopen(str,"w",stdout)
#define pii pair<int,int>
#define fir first
#define sec second
#define P(x,y) make_pair(x,y)
using namespace std;
bool BG;

const int maxn=8e3+5;

int T,n,m,fa[maxn],dep[maxn],ans,res[maxn],siz[maxn];
vector <int> son[maxn];

inline void dfs(int x){
    siz[x]=1;
    for (int i=0;i<son[x].size();i++){
        int v=son[x][i];
        dfs(v);
        siz[x]+=siz[v];
    }
}

pii D[maxn];
int vis[maxn];

inline void over(int x){
    if (res[x]!=-1) vis[res[x]]=true;
    for (int i=0;i<son[x].size();i++){
        int v=son[x][i];
        over(v);
    }
}

inline void check(){
    int curr=0;
    for (int i=1;i<=n;i++){
        for (int j=0;j<n;j++) vis[j]=false;
        over(i);
        int mex=0;
        while (mex<n && vis[mex]) mex++;
        curr+=mex;
    }
    ans=max(ans,curr);
}
inline void calc(int x){
    if (!x){
        check();
        return ;
    }
    for (int j=0;j<n;j++) vis[j]=false;
    over(x);
    vector <int> ava; for (int i=0;i<n;i++) if (!vis[i]) ava.push_back(i);
    for (int i=0;i<ava.size();i++){
        int cl=ava[i];
        res[x]=cl;
        calc(x-1);
        res[x]=-1;
    }
}

inline void solve(){
    scanf("%d%d",&n,&m); for (int i=1;i<=n;i++) son[i].clear();
    dep[1]=0;
    for (int i=2;i<=n;i++){
        scanf("%d",&fa[i]);
        son[fa[i]].push_back(i);
        dep[i]=dep[fa[i]]+1;
    }
    dfs(1);

    ans=0;

    if (m==2){
        int maxsiz=0;
        for (int i=1;i<=n;i++){
            if (dep[i]==1){
                maxsiz=max(maxsiz,siz[i]);
                ans+=siz[i]+1-(siz[i]==1);
            }
        }
        ans+=maxsiz+1;
        printf("%d\n",ans);
        return ;
    }

    for (int i=1;i<=n;i++) D[i]=P(dep[i],i);
    sort(D+1,D+n+1);
    for (int i=1;i<=n;i++) res[i]=-1;
    calc(n);
    printf("%d\n",ans);
}

bool ED;
int main(){
    fin("tree.in");
    fout("tree.out");

    scanf("%d",&T);
    while (T--) solve();

    cerr<<1.0*(&ED-&BG)/1048576<<"Mb\n";
    return 0;
}
