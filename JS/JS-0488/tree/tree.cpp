#include<bits/stdc++.h>
using namespace std;
const int maxn=1e3+10;
int n,m;
int t;
int fa[maxn];
struct node{
    int nxt,v;
}e[maxn];
int head[maxn];
int cnt;
void add(int u,int v){
    e[++cnt].v=v;
    e[cnt].nxt=head[u];
    head[u]=cnt;
}
int ans=0;
int sz[maxn];
int fu[maxn];
int mx[maxn];
void dfs(int x,int fa){
    for(int i=head[x];i;i=e[i].nxt){
        int v=e[i].v;
        dfs(v,x);
        mx[x]=max(mx[x],sz[v]);
        sz[x]=sz[x]+sz[v];
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        cnt=0;
        ans=0;
        cin>>n>>m;
        memset(head,0,sizeof(head));
        memset(mx,0,sizeof(mx));
        for(int i=1;i<=n;i++){
            sz[i]=1;
            e[i].nxt=0;
            e[i].v=0;
        }
        for(int i=1;i<=n;i++){
            fa[i]=i;
        }
        fa[1]=0;
        for(int i=2;i<=n;i++){
            cin>>fa[i];
            add(fa[i],i);
        }
        dfs(1,0);
        for(int i=1;i<=n;i++){
            cout<<mx[i]<<endl;
        }
        for(int i=1;i<=n;i++){
            if(mx[i]>1)ans+=(mx[i]+1);
        }
        for(int i=1;i<=n;i++){
            if(mx[i]==1){
                ans+=(sz[i]+1);
            }
        }
        for(int i=head[1];i;i=e[i].nxt){
            int v=e[i].v;
            if(mx[v]==0)ans++;
        }
        cout<<ans<<endl;
    }
    return 0;
}
/*1
7 2
 1 1 2 2 2 3
*/
