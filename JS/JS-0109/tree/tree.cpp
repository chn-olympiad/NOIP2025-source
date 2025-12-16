#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N=8003;
vector <int> son[N];
int f[N],d[N],F[N],a[N];
bool v[N],vv[N];
void dfsa(int p,int fa){
    if(son[p].empty()){
        v[fa]=1;
        return;
    }
    for(auto i:son[p]){
        vv[fa]=1;
        dfsa(i,p);
    }
}
void dfsb(int p){
    if(v[p] && (!vv[p])){
        a[p]=son[p].size();
        f[p]=a[p]+1;
        F[p]=a[p]+2;
        return;
    }
    for(auto i :son[p]){
        if(son[i].empty()){
            a[i]=0;
            f[i]=1;
            F[i]=1;
            continue;
        }
        dfsb(i);
        a[p]=max(a[p],a[i]);
        F[p]+=(f[i]);
    }
    a[p]++;
    f[p]=a[p]+1;
    F[p]+=f[p];
}
void solve(){
    int n,m,x;
    cin>>n>>m;
    for(int i=1;i<=n-1;i++){
        cin>>x;
        son[x].push_back(i+1);
    }
    for(int i=1;i<=n;i++){
        vv[i]=0;
        v[i]=0;
        a[i]=0;
        f[i]=0;
        F[i]=0;
    }
    dfsa(1,0);
    dfsb(1);
    for(int i=1;i<=n;i++) cout<<f[i]<<' ';
    cout<<'\n';
    cout<<F[1]<<'\n';
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int T;
    cin>>T;
    while(T--) solve(); 
    return 0;
}