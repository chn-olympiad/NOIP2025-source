#include<bits/stdc++.h>
using namespace std;
constexpr int MAXN=8100;
int T,n,m,f[MAXN],dep[MAXN],vl[MAXN],maxvl[MAXN];
long long ans;
pair <int,int> dep_sort[MAXN]; // [dep,no]
bool p_states[MAXN];
vector <int> tree[MAXN];

void dfs(int u);
bool cmp(pair<int,int> a,pair<int,int> b);
void v_set(int u);
void v_dfs(int u);

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&T);
    for (int Roundi=0;Roundi<T;Roundi++){
        scanf("%d %d",&n,&m);
        ans=0;
        f[1]=1;
        dep[1]=-1;
        memset(p_states,0,sizeof(p_states));
        // memset(vl,0,sizeof(vl));
        // memset(maxvl,0,sizeof(maxvl));
        for (int i=1;i<=n;i++) vl[i]=maxvl[i]=-1;
        for (int i=1;i<=n;i++) tree[i].clear();
        for (int i=2;i<=n;i++){
            scanf("%d",&f[i]);
            tree[f[i]].push_back(i);
        }
        dfs(1);
        sort(dep_sort+1,dep_sort+1+n,cmp);
        for (int i=1;i<n;i++){
            if (!p_states[dep_sort[i].second]){
                v_set(dep_sort[i].second);
            }
        }
        v_dfs(1);
        //
        // for (int i=1;i<=n;i++) printf("%d ",vl[i]);
        // printf("\n");
        //
        printf("%lld\n",ans);
    }
    return 0;
}

void dfs(int u){
    dep[u]=dep[f[u]]+1;
    dep_sort[u]=make_pair(dep[u],u);
    for (int v:tree[u]){
        dfs(v);
    }
    return ;
}
bool cmp(pair<int,int> a,pair<int,int> b){
    return a.first>b.first;
}
void v_set(int u){
    int u_f=f[u],maxid=-1,minid=0x3f3f3f3f;
    // p_states[u_f]=1;
    for (int v:tree[u_f]){
        maxid=max(maxid,maxvl[v]);
        minid=min(minid,maxvl[v]);
    }
    for (int v:tree[u_f]){
        if (vl[v]!=-1) continue;
        p_states[v]=1;
        vl[v]=++minid;
        maxvl[v]=minid;
    }
    maxvl[u_f]=vl[u_f]=max(maxid,minid)+1;
    return ;
}
void v_dfs(int u){
    if (tree[u].empty()) ans+=(vl[u]==0?1:0);
    else ans+=(long long)vl[u]+1ll;
    for (int v:tree[u]){
        v_dfs(v);
    }
    return ;
}