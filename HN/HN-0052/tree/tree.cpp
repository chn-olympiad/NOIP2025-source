#include <bits/stdc++.h>
using namespace std;
#define int long long
#define fr first
#define sc second
#define pii pair<int,int>
#define fo(i,l,r) for(int i=l;i<=r;i++)
#define ro(i,r,l) for(int i=r;i>=l;i--)
const int N=25;
int T,n,m,a[N],tmp[N][N],rs[N],mx;
vector<int>e[N];
void dfs(int u){
    fo(i,0,n-1)
        tmp[u][i]=0;
    tmp[u][a[u]]=1;
    for (auto v:e[u]){
        dfs(v);
        fo(i,0,n-1)
            tmp[u][i]|=tmp[v][i];
    }
    rs[u]=0;
    while (tmp[u][rs[u]])
        rs[u]++;
}
void dfsa(int w){
    if (w==0){
        dfs(1);
        int s=0;
        fo(i,1,n)
            s+=rs[i];
        mx=max(mx,s);
        return;
    }
    fo(i,0,n-1){
        a[w]=i;
        dfsa(w-1);
    }
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>T;
    while (T--){
        cin>>n>>m;
        fo(i,1,n)
            e[i].clear();
        fo(i,2,n){
            int fa;
            cin>>fa;
            e[fa].push_back(i);
        }
        mx=0;
        dfsa(n);
        cout<<mx<<'\n';
    }
    return 0;
}