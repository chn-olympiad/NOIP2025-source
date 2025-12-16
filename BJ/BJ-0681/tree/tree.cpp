#include<bits/stdc++.h>
using namespace std;
int t,n,m;
int ans;
int fa[8005];
bool dis[8005];
vector<int> g[8005];
int dfs(int node,int deep){
    int len=g[node].size();
    if(len==0){
        if(dis[1]==0){
            dis[1]=1;
            ans++;
        }
        return 1;
    }else{
        int ttt=1;
        for(int i=0;i<len;i++){
            ttt+=dfs(g[node][i],deep+1);
        }
        if(dis[ttt]==0){
            dis[ttt]=1;
            ans+=ttt;
        }
        return ttt;
    }
    return 0;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&t);
    for(int i=1;i<=t;i++){
        int ji=0;
        for(int j=1;j<8005;j++){
            g[j].clear();
            dis[j]=0;
        }
        scanf("%d%d",&n,&m);
        ans=n+1;
        for(int j=2;j<=n;j++){
            scanf("%d",&fa[j]);
            g[fa[j]].push_back(j);
            if(fa[j]!=1)ji++;
        }
        if(m==1){
            ans=n+1;
            printf("%d\n",n+1);
        }else if(m==2){
            if(ji){
                printf("%d\n",ji+n+2);
            }else{
                printf("%d\n",n+1);
            }
        }else{
            ans=0;
            dfs(1,0);
            printf("%d\n",ans);
        }
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}