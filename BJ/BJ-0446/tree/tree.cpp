#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define FOR(i,a,b) for(int i=(a),EEE##i=(b);i<=EEE##i;i++)
#define REV(i,a,b) for(int i=(a),EEE##i=(b);i>=EEE##i;i--)
#define CLOSE_TIE ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
#define endl '\n'
#define fir first
#define sec second
#define psbk push_back
template<typename T>
void _outval(string s,int p,const T &t){cout<<s.substr(p,s.size()-p)<<'='<<t<<endl;}
template<typename T,typename... Args>
void _outval(string s,int p,const T &t,const Args &...rest){
    string n;
    while(s[p]!=',') n+=s[p++];
    cout<<n<<'='<<t<<' ';
    _outval(s,p+1,rest...);
}
#define outval(...) _outval(#__VA_ARGS__,0,__VA_ARGS__)
#define outarr(aaa,be,ed)\
cout<<(#aaa)<<": "; FOR(iii,be,ed) cout<<'['<<iii<<"]="<<aaa[iii]<<' '; cout<<endl;
const int N=4005;
int T,n,m,dep[N],sz[N],ans=0,tot=0,num[N];
vector<int> e[N];
map<int,bool> mp[N];
void dfs(int u,int fa){
    dep[u]=(u==1?0:dep[fa]+1); sz[u]=1;
    int mxsz=0;
    for(int v:e[u]){
        if(v==fa) continue;
        dfs(v,u);
        sz[u]+=sz[v];
        mxsz=max(mxsz,sz[v]);
    }
    if(dep[u]==1) ans+=(sz[u]==1?1:sz[u]+1);
    if(dep[u]==0) ans+=mxsz+1;
}
void dfs2(int u,int fa){
    mp[u][num[u]]=1;
    for(int v:e[u]){
        if(v==fa) continue;
        dfs2(v,u);
        for(auto i:mp[v]) mp[u][i.first]=1;
    }
    FOR(i,0,n)
        if(!mp[u][i]) tot+=i;
}
void solve(){
    memset(dep,0,sizeof dep); memset(sz,0,sizeof sz); ans=0;
    cin>>n>>m;
    FOR(i,1,n) e[i].clear();
    FOR(i,2,n){
        int fa; cin>>fa;
        e[fa].psbk(i),e[i].psbk(fa);
    }
    if(m<=2){
        dfs(1,0);
        cout<<ans<<endl;
        return;
    }
    FOR(i,1,n) num[i]=i-1;
    do{
        tot=0;
        dfs2(1,0);
        ans=max(ans,tot);
    }while(next_permutation(num+1,num+n+1));
    cout<<ans<<endl;
}
int main(){
    //freopen("/home/rdfz/fyc_rp=INF/tree/tree2.in","r",stdin);
    freopen("tree.in","r",stdin); freopen("tree.out","w",stdout);
    CLOSE_TIE
    cin>>T;
    while(T--) solve();
    return 0;
}
/*
luogu uid=923403
加油！会赢的！
!noip@Nov29,2025:dream

*/
