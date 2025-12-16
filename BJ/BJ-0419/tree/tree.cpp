#include<bits/stdc++.h>
using namespace std;
const int N=8e3+10;
int T;
int n,m,sum=0;
int fa[N],a[N],ans=-1;
vector<int>e[N];
int cal(int u){
    if(e[u].size()==0)
        return a[u]==0?1:0;
    int mex=-1;
    for(int v:e[u]){
        int cur=cal(v);
        sum+=cur;
        mex=max(mex,cur);
    }
    return a[u]==mex?mex+1:mex;

}
void dfs(int x){
    if(x>n){
        sum=0;
        ans=max(ans,sum+cal(1));
        return;
    }
    for(int i=n;i>=0;i--){
        a[x]=i;
        dfs(x+1);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&T);
    while(T--){
        scanf("%d%d",&n,&m);
        for(int i=2;i<=n;i++){
            scanf("%d",&fa[i]);
            e[fa[i]].push_back(i);
        }
        ans=-1;
        dfs(1);
        printf("%d\n",ans);
    }
    return 0;
}
