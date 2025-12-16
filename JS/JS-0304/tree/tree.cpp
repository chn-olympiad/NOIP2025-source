#include<bits/stdc++.h>
using namespace std;
int t,n,m,d[8005],l[8005],x[8005];
vector<int>a[8005];
inline void dfs(int w,int h){
    d[w]=h;
    if(h==m){
        x[w]=l[a[w][0]]++;
        return;
    }
    for(int i=1;i<a[w].size();i++){
        int ne=a[w][i];
        dfs(ne,h+1);
        x[w]=max(x[ne]+1,x[w]);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&t);
    while(t--){
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++)
            a[i].clear();
        a[1].push_back(0);
        for(int i=2;i<=n;i++){
            int x;
            scanf("%d",&x);
            a[i].push_back(x);
            a[x].push_back(i);
        }
        memset(l,0,sizeof(l));
        dfs(1,0);
        int ans=0;
        for(int i=1;i<=n;i++){
            if(a[i].size()>1)
                ans+=x[i]+1;
            else if(x[i]==0)ans++;
        }
        printf("%d\n",ans);
    }
    return 0;
}
