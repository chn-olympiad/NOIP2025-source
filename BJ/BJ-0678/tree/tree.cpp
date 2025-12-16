#include <bits/stdc++.h>
#define rept(i,a,b) for(int i(a);i<=(b);++i)
#define rep(i,a,b) for(int i(a);i<(b);++i)
#define pert(i,a,b) for(int i(a);i>=(b);--i)
#define per(i,a,b) for(int i(a);i>(b);--i)
#define me(a,x) memset(a,x,sizeof(a))
#define eb emplace_back
#define pb push_back
#define il inline
#define ll long long
#define ull unsigned long long
#define db double
#define ldb long double
#define uint unsigned int
#define umap unordered_map
#define uset unordered_set
#define mmap multimap
#define mset multiset
#define prq priority_queue
#define pii pair<int,int>
#define gc getchar
#define pc putchar
#define pct __builtin_popcount
#define pctll __builtin_popcountll
using namespace std;
constexpr int N=1e5+5;
int T,n,m,ans,tim;
int p[N],v[N],L[N],R[N],rnk[N];
int num[N],siz[N];
bool lv[N];
vector<int> g[N];
struct MexSet{
    set<int> s;
    il void emplace(int x){
        if(s.count(x)) s.erase(x);
    }
    il int ask() const {
        return *s.begin();
    }
    il void clear(){
        s.clear();
        rept(i,0,n+1) s.emplace(i);
    }
};
void init(int u){
    siz[u]=1;
    lv[u]=true;
    for(int v:g[u]){
        init(v);
        siz[u]+=siz[v];
        lv[u]=lv[u]&&g[v].empty();
    }
    if(g[u].empty()) lv[u]=false;
    // printf("Node %d lv=%d siz=%d\n",u,lv[u],siz[u]);
}
void dfs(int u){
    if(lv[u]){
        num[u]=siz[u]-1;
        ans+=siz[u]+1;
        return;
    }
    for(int v:g[u]){
        if(g[v].size()) dfs(v);
        else num[v]=0,++ans;
        num[u]=max(num[u],num[v]);
    }
    ++num[u];
    ans+=num[u]+1;
    // printf("Node %d num=%d\n",u,num[u]);
}
void solve2(){
    ans=0;
    rept(i,1,n){
        g[i].clear();
        lv[i]=false;
        siz[i]=num[i]=0;
    }
    rept(i,2,n){
        g[p[i]].eb(i);
    }
    if(n==1){
        cout<<"1\n";
    }
    init(1),dfs(1);
    cout<<ans<<'\n';
}
void ini(int u){
    L[u]=++tim;
    rnk[L[u]]=u;
    for(int v:g[u]){
        ini(v);
    }
    R[u]=tim;
}
void force(int id){
    if(id==n+1){
        MexSet st;
        int cur=0;
//        rept(i,1,n){
//            cout<<v[i]<<' ';
//        }
//        cout<<endl;
        rept(i,1,n){
            st.clear();
            rept(j,L[i],R[i]){
                st.emplace(v[rnk[j]]);
            }
            cur+=st.ask();
        }
        // cout<<cur<<endl;
        ans=max(ans,cur);
        return;
    }
    rept(i,0,v[p[id]]){
        v[id]=i;
        force(id+1);
    }
}
void solve1(){
    rept(i,1,n){
        g[i].clear();
        v[i]=0;
    }
    rept(i,2,n){
        g[p[i]].eb(i);
    }
    ans=n;
    tim=0;
    ini(1);
    v[0]=n;
    force(1);
    cout<<ans<<'\n';
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    cin>>T;
    while(T--){
        cin>>n>>m;
        rept(i,2,n) cin>>p[i];
        if(n<=10){
            solve1();
        }else{
            solve2();
        }
    }
    return 0;
}
