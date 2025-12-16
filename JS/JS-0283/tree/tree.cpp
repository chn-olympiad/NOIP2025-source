#include<bits/stdc++.h>
using namespace std;
int T,n,m,p[8005],dep[8005],md[8005],son[8005],ans,sum,cnt;
vector<int>g[8005],w[8005];
void dfs(int u){
    dep[u]=dep[p[u]]+1,md[u]=dep[u],son[u]=1;
    for(auto v:g[u]){
        dfs(v);
        son[u]+=son[v];
        if(md[v]>md[u])
            md[u]=md[v];
    }
    for(auto v:g[u])
        if(md[v]==md[u])
            w[u].push_back(v);
}
int dfs2(int u,int tp){
    if(md[u]!=dep[u]){
        int sum=INT_MAX,cnt=0,len=md[u]-dep[u]+1;
        for(auto v:w[u]){
            cnt=dfs2(v,tp);
            if(u==tp&&w[u].size()>1)
                cnt++;
     //       cnt=(u==tp)*min(len*(len+1)/2,(dep[tp]-1)*len);
            for(auto vv:g[u])
                if(vv!=v)
                    cnt+=dfs2(vv,vv);
            sum=min(sum,cnt);
 //           cout<<"sb "<<u<<' '<<v<<' '<<cnt<<endl;
        }
 //       cout<<u<<' '<<tp<<' '<<sum<<endl;
        return sum;
    }
    int len=dep[u]-dep[tp]+1;
//    cout<<"cnm "<<u<<' '<<tp<<' '<<min(len*(len+1)/2,(dep[tp]-1)*len)<<endl;
    return min(len*(len+1)/2+(son[tp]-len),(dep[tp]-1)*len);
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&T);
    while(T--){
        ans=0;
        memset(dep,0,sizeof dep);
        for(int i=1;i<=n;i++)
            g[i].clear(),w[i].clear();
        scanf("%d%d",&n,&m);
        if(m==2){
            printf("%d\n",n+2);
            continue;
        }
        for(int i=2;i<=n;i++){
            scanf("%d",p+i);
            g[p[i]].emplace_back(i);
        }
        dfs(1);
        for(int i=1;i<=n;i++)
            ans+=son[i];
        ans-=dfs2(1,1);
        printf("%d\n",ans);
    }
    return 0;
}
