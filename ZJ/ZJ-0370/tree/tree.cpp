#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=8e3+5;

int n,m;
vector<int> e[N];
int f[N];
bool now[N];
ll ans=0;

int siz[N];
void dfs(int u,int fa){
    siz[u]=1;
    int cnt=0,cntdy=0;
    int tot=0,maxx=-1;
    for(int i=0;i<e[u].size();i++){
        int v=e[u][i];
        if(v==fa) continue;
        dfs(v,u);
        tot++;
        siz[u]+=siz[v];
        maxx=max(maxx,siz[v]);
        if(siz[v]==1) cnt++;
        if(siz[v]>1) cntdy++;
    }
    if(tot==0) return;
    if(cnt==tot){
        ans++;
        ans+=siz[u];
    }
    else if(cntdy==1){
        ans+=maxx+tot;
    }
    else ans+=maxx+1;
}

int numt[N];
void solve(){
    ans=0;
    cin>>n>>m;
    for(int i=2,fa;i<=n;i++){
        cin>>fa;
        numt[fa]++;
        f[i]=fa;
        e[i].emplace_back(fa);
        e[fa].emplace_back(i);
    }
    bool flag=true;
    int cntt=0;
    for(int i=1;i<=n;i++){
        if(numt[i]){
            cntt++;
            if(numt[i]!=1&&numt[i]!=n-1&&numt[i]!=n) flag=false;
        }
    }
    if(cntt>2) flag=false;
    if(numt[1]>1) flag=false;
    if(flag) return cout<<n*2<<"\n",void();
    dfs(1,1);
    cout<<ans<<"\n";
    // cout<<tot<<"\n";
    for(int i=1;i<=n+1;i++) siz[i]=0,e[i].clear();
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int _T=1;
    cin>>_T;
    while(_T--) solve();
    return 0;
}