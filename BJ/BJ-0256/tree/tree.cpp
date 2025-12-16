#include <bits/stdc++.h>
using namespace std;

const int N = 8005;
const int INF=-0x3f3f3f3f;

int T, n, m;
int fa[N];
int ans,mx,dep,d[N],mxd[N];
vector<int> v[N];

void dfs(int x) {
    mxd[x]=0;
    for (int y : v[x]) {
        dfs(y);
        mxd[x]=max(mxd[x],mxd[y]+1);
    }
    ans+=mxd[x]+1;
}
int f[N];

void dfs1(int x){
    if(!v[x].size())return;
    d[x]=d[fa[x]]+1;
    int son=0;
    f[x]=0;
    for (int y : v[x]){
        dfs1(y);
        if(d[x]==m){
            //ans++;
            son++;
        }
        else f[x]=max(f[x],f[y]);
    }
    if(d[x]==m){
        ans++;
        f[x]=son+1;
        ans+=f[x];
    }
    else{
        f[x]++;
        ans+=f[x];
    }
}

struct dat {
    int l, r, v;
};
vector<dat> F[N];

int a[50][50];
int sz[N];

void pre(int x){
    sz[x]=1;
    for(int y:v[x]){
        pre(y);
        sz[x]+=sz[y];
    }
}

bool cmp(int x,int y){
    return sz[x]<sz[y];
}

void dp(int x) {
    if (!v[x].size()){
        for(int i=0;i<n;i++)
            F[x].push_back({i,i,(i==0)});
        return;
    }
    vector<dat> Fnow;
    Fnow.clear();
    sort(v[x].begin(),v[x].end(),cmp);
    for (int y : v[x]) {
        dp(y);
        vector<dat> Gnow;
        Gnow.clear();
        for (auto it1 : Fnow) {
            for (auto it2 : F[y]) {
                if(it1.r+1<it2.l)continue;
                if(it2.r+1<it1.l)continue;
                Gnow.push_back({min(it1.l, it2.l), max(it1.r, it2.r),it1.v+it2.v});
            }
        }
        Fnow=Gnow;
        Gnow.clear();
        if(!Fnow.size()){
            Fnow=F[y];
        }
        for(int i=0;i<=n;i++)
            for(int j=0;j<=n;j++)
                a[i][j]=INF;
        for (auto it:Fnow){
            if(it.l>=0&&it.l<=n&&it.r>=0&&it.r<=n)
                a[it.l][it.r]=max(a[it.l][it.r],it.v);
        }
        Fnow.clear();
        for(int i=0;i<=n;i++)
            for(int j=0;j<=n;j++)
                if(a[i][j]!=INF)Fnow.push_back({i,j,a[i][j]});
    }
    for(auto it:Fnow)
        F[x].push_back({it.l,it.r+1,it.v+((it.l==0)?it.r+2:0)});
    Fnow.clear();
    for(int i=0;i<=n;i++)
        for(int j=0;j<=n;j++)
            a[i][j]=INF;
    for (auto it:F[x]){
        if(it.l>=0&&it.l<=n&&it.r>=0&&it.r<=n)
            a[it.l][it.r]=max(a[it.l][it.r],it.v);
    }
    F[x].clear();
    for(int i=0;i<=n;i++)
        for(int j=0;j<=n;j++)
            if(a[i][j]!=INF)F[x].push_back({i,j,a[i][j]});
   // cout<<x<<" "<<F[x].size()<<endl;
  //  if(x==2){
  //      for(auto it : F[x])
  //          cout<<it.l<<" "<<it.r<<" "<<it.v<<endl;
  //     return;
  // }
}

void solve() {
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        v[i].clear(),F[i].clear();
    for (int i = 2; i <= n; i++) {
        cin >> fa[i];
        v[fa[i]].push_back(i);
    }
    ans=0,mx=0;
    dfs(1);
    mx=max(mx,ans);
    ans=0;
    pre(1);
    dp(1);
    //int ans = 0;
    for(auto it:F[1]){
        //cout<<it.l<<" "<<it.r<<" "<<it.v<<endl;
        mx=max(mx,it.v);
    }
    cout<<mx<<endl;

  // cout<<mx<<endl;

}

int main() {
   freopen("tree.in","r",stdin);
   freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    cin >> T;
    while (T--) solve();
    return 0;
}