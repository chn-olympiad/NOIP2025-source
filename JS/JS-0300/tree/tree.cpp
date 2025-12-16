#include <bits/stdc++.h>
#define int long long
#define endl '\n'
#define IOS ios::sync_with_stdio(false),cin.tie(NULL),cout.tie(NULL)
using namespace std;
const int MAXN(8005);
int n,m;
int fa[8005];
int ul[8005],dl[8005];
struct Edge{
    int v,next;
}edge[MAXN*2];
int cnt;
int head[MAXN];
void init(){
    memset(head,-1,sizeof head);
}
void add(int u,int v){
    edge[cnt].v=v;
    edge[cnt].next=head[u];
    head[u]=cnt++;
}
void dfs(int x){
    ul[x]=ul[fa[x]]+1;
}
signed main(){
    IOS;
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    while(t--){
        init();
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            int x;
            cin>>x;
            add(x,i);
            fa[i]=x;
        }
        dfs(1,0);
    }
    return 0;
}
