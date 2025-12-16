#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=8010;
int fa[N],a[N];
vector<int> g[N];
int n,m,maxx=0;
bitset<N> v;
void bj(int x){
    v[a[x]]=1;
    for(int xx:g[x]){
        if(xx!=fa[x]){
            bj(xx);
        }
    }
}
int dfs2(int x){
    for(int i=0;i<=n;i++){
        v[i]=0;
    }
    bj(x);
    for(int i=0;i<=n;i++){
        if(v[i]==0){
            return i;
        }
    }
}
void dfs(int x){
    if(x>n){
        int ans=0;
        for(int i=1;i<=n;i++){
            ans+=dfs2(i);
        }
        maxx=max(maxx,ans);
        return ;
    }
    for(int i=0;i<=n;i++){
        a[x]=i;
        dfs(x+1);
    }
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int T;
    cin>>T;
    while(T--){
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            cin>>fa[i];
            g[fa[i]].push_back(i);
        }
        maxx=0;
        dfs(1);
        cout<<maxx<<"\n";
    }
    return 0;
}