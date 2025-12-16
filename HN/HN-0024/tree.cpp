#include<iostream>
#include<vector>
#include<set>

using namespace std;

int n,m;
int a[8005];
vector<int>vec[8005];

int ans,ret;
set<int>st[8005];
static inline void dfs(int u){
    st[u].clear();
    st[u].insert(a[u]);
    for(auto v:vec[u]){
        dfs(v);
        if(st[u].size()<st[v].size())
            swap(st[u],st[v]);
        st[u].insert(st[v].begin(),st[v].end());
    }
    int mex=0;
    for(auto it=st[u].begin();it!=st[u].end();++it){
        if((*it)!=mex)
            break;
        ++mex;
    }
    ret+=mex;
}
static inline void dfs2(int x){
    if(x>n){
        ret=0;
        dfs(1);
        ans=max(ans,ret);
        return;
    }
    for(int i=0;i<=n;++i){
        a[x]=i;
        dfs2(x+1);
    }
}

static inline void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;++i)
        vec[i].clear();
    for(int i=2;i<=n;++i){
        int x;
        cin>>x;
        vec[x].push_back(i);
    }
    ans=0;
    if(m==2){
        a[1]=0;
        for(auto x:vec[1]){
            int p=0;
            for(auto y:vec[x])
                a[y]=p++;
            a[x]=p;
            a[1]=max(a[1],p+1);
        }
        ret=0;
        dfs(1);
        ans=ret;
    }else{
        dfs2(1);
    }
    cout<<ans<<'\n';
}

signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int T;
    cin>>T;
    while(T--)
        solve();
    return 0;
}