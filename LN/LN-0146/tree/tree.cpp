#include<bits/stdc++.h>
using namespace std;
int t;
int n,m;
vector<int>a[8010];
int f[8010],d[8010];
int df[8010];
deque<int>p[8010];
void up(int x){
    int u=x;
    while(u){
        p[u].push_back(df[x]);
        u=f[u];
    }
}int ans;
void dfs(int x){
    if(!x){
        for(int i=1;i<=n;i++){
            up(i);
        }int s=0;
        for(int i=1;i<=n;i++){
            int u=0;
            sort(p[i].begin(),p[i].end());
            while(!p[i].empty()&&p[i].front()==u){
                while(!p[i].empty()&&p[i].front()==u)p[i].pop_front();
                u++;
            }s+=u;

        }ans=max(ans,s);
        for(int i=1;i<=n;i++){
            p[i].clear();
        }
        return;
    }int ma=0;
    for(auto i:a[x]){
        ma=max(ma,df[i]);
    }
    for(int i=ma;i<n;i++){
        df[x]=i;
        dfs(x-1);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);

    scanf("%d",&t);
    while(t--){
        scanf("%d%d",&n,&m);
        d[1]=1;
        for(int i=1;i<=n;i++)a[i].clear();
        for(int i=2;i<=n;i++){
            scanf("%d",&f[i]);
            d[i]=d[f[i]]+1;
            a[f[i]].push_back(i);
        }if(n<=13){
            ans=0;
            dfs(n);
            printf("%d\n",ans);
        }else if(m==1){
            printf("%d\n",n+1);
        }
    }
    return 0;
}
