#include<bits/stdc++.h>
using namespace std;
long long T,n,m;
long long fa[800005],head[800005];
struct E{
    long long v,nxt;
}e[800005];
long long leaf[800008],val[800008];
long long cnt=1;
void ade(long long u,long long v){
    e[cnt].v=v;
    e[cnt].nxt=head[u];
    head[u]=cnt++;
}
void dfs(long long u){

    if(leaf[u]){
        long long x=0;
        for(long long i=head[u];i;i=e[i].nxt){
            long long v=e[i].v;
            if(leaf[v]==0){
                val[v]=x;
                x++;
            }else{
                dfs(v);
                x=val[v]+1;
            }
        }
        for(long long i=head[u];i;i=e[i].nxt){
            long long v=e[i].v;
            val[u]=max(val[u],val[v]+1);
        }

    }
    return;
}
long long ans;
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--){
        cin>>n>>m;
        memset(val,0,sizeof(val));
        memset(fa,0,sizeof(fa));
        memset(leaf,0,sizeof(leaf));
        memset(head,0,sizeof(head));
        memset(e,0,sizeof(e));
        cnt=1,ans=0;
        for(long long i=2;i<=n;i++){
            cin>>fa[i];
            ade(fa[i],i);
            leaf[fa[i]]++;
        }
        dfs(1);
        for(long long i=1;i<=n;i++){
            if(leaf[i]!=0||leaf[i]==0&&val[i]==0){
                ans+=(val[i]+1);
            }

        }
        cout<<ans<<endl;
    }
    return 0;
}
