#include <bits/stdc++.h>
using namespace std;
const int N=8007;
int T,n,m,fa[N],w[N],dfn[N][2],dcnt,dfl[N<<1],tot,ans;
vector<int> e[N];
set<int> st;

void dfs1(int x){
    dfn[x][0]=++dcnt;
    dfl[dcnt]=x;
    for(int y:e[x]) dfs1(y);
    dfn[x][1]=++dcnt;
    dfl[dcnt]=x;
}

void dfs0(int x){
    if(x==n+1){
        tot=0;
        for(int x=1;x<=n;x++){
            for(int i=dfn[x][0];i<=dfn[x][1];i++) st.erase(w[dfl[i]]);
            tot+=*st.begin();
            for(int i=dfn[x][0];i<=dfn[x][1];i++) st.insert(w[dfl[i]]);
        }
        ans=max(ans,tot);
        return;
    }
    for(int i=0;i<n;i++){
        w[x]=i;
        dfs0(x+1);
    }
}

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&T);
    while(T--){
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++) e[i].clear();
        dcnt=ans=0;
        for(int i=0;i<=n;i++) st.insert(i);
        for(int i=2;i<=n;i++){
            scanf("%d",fa+i);
            e[fa[i]].push_back(i);
        }
        dfs1(1);
        dfs0(1);
        printf("%d\n",ans);
    }
    return 0;
}