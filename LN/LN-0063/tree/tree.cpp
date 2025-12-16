#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=8010;
int T,n,m,fa[N],head[N],to[N],hev[N],siz[N],ans=0;
void dfs(int x){
    siz[x]=1;
    for (int i=head[x];i!=0;i=to[i]){
        dfs(i);
        siz[x]+=siz[i];
        if (siz[i]>siz[hev[x]])hev[x]=i;
    }
    //ans+=siz[hev[x]];
    return ;
}
void dfs2(int x){
    ans+=siz[x];
    //printf("%d %d\n",x,siz[x]);
    if (hev[x])dfs2(hev[x]);
    return ;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&T);
    while (T--){
        scanf("%d%d",&n,&m);
        for (int i=2;i<=n;i++){
            scanf("%d",&fa[i]);
            to[i]=head[fa[i]];
            head[fa[i]]=i;
        }
        dfs(1);
        dfs2(1);
        printf("%d\n",ans);
        ans=0;
        //for (int i=1;i<=n;i++){
            //printf("%d %d\n",i,hev[i]);
        //}
        memset(head,0,sizeof head);
        memset(to,0,sizeof to);
        memset(siz,0,sizeof siz);
        memset(hev,0,sizeof hev);

    }
}
