#include<bits/stdc++.h>
using namespace std;
int T;
int tt;
bool q[8005];
int n,m,fa[8005],deep[8005],sum[8005],cnt[8005];
struct Node{
    int son,num;
}node[8005];
int vec[8005];
int wei[8005];
bool cmp(Node x,Node y){
    return x.son<y.son;
}
void dfs1(int x){
    for(int i=1;i<=wei[x];i++){
        int t=vec[i];
        deep[t]=deep[x]+1;
        dfs1(t);
        node[x].son+=node[t].son;
    }
}
void dfs2(int x){
    if(wei[x]==0){
        cnt[x]=0;
        sum[x]=1;
        return;
    }
    for(int i=1;i<=wei[x];i++){
        int t=vec[i];
        dfs2(t);
        if(q[x]==0){
            q[x]=1;
            cnt[x]=cnt[t]+1;
            sum[x]+=sum[t];
            continue;
        }
        if(sum[t]<=deep[x]*node[t].son){
            cnt[t]+=node[t].son;
        }
    }
    sum[x]+=cnt[x]+1;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--){
        cin>>n>>m;
        memset(wei,0,sizeof(wei));
        node[1].son=1;
        node[1].num=1;
        sum[1]=0;
        q[1]=0;
        cnt[1]=0;
        for(int i=2;i<=n;i++){
            q[i]=0;
            cnt[i]=0;
            sum[i]=0;
            node[i].num=i;
            node[i].son=1;
            cin>>fa[i];
            wei[fa[i]]++;
            vec[wei[fa[i]]]=i;
        }
        deep[1]=1;
        dfs1(1);
        sort(node+1,node+1+n,cmp);
        memset(wei,0,sizeof(wei));
        for(int i=1;i<=n;i++){
            wei[fa[node[i].num]]++;
            vec[wei[fa[node[i].num]]]=node[i].num;
        }
        dfs2(1);
        cout<<sum[1]<<endl;
    }
    return 0;
}
