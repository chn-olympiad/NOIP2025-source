#include<bits/stdc++.h>
using namespace std;
int t,n,m,a[8006],p[8006];
vector<int>e[8006];
long long ans=1,s[8006][806],cnt;
set<int>st[8006];
bool o[8006];
inline void dfsv(int id){
    if (cnt==-1) return;
    o[id]=true;
    for (auto i:e[id])if (!o[i]){
        if (a[i]>a[id]) cnt=-1;
        dfsv(i);
        for (int j=0;j<=n;j++) s[id][j]+=s[i][j];
    }
    if (cnt==-1) return;
    s[id][a[id]]++;
    int res=0;
    for (int j=0;j<=n;j++) if (s[id][j]==0){res=j;break;}
    cnt+=res;
}
inline void dfs(int id){
    if (id==n+1){
        cnt=0LL;
        for (int i=1;i<=n;i++) o[i]=false;
        for (int i=1;i<=n;i++) for (int j=0;j<=n;j++) s[i][j]=0;
        dfsv(1);
        ans=max(ans,cnt);
        return;
    }
    for (int i=0;i<=a[p[id]];i++){
        a[id]=i;
        dfs(id+1);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&t);
    for (;t--;){
        scanf("%d%d",&n,&m);
        a[p[1]]=n;
        for (int i=2;i<=n;i++) scanf("%d",&p[i]),e[p[i]].push_back(i);
        dfs(1);
        printf("%lld\n",ans);
    }
}
