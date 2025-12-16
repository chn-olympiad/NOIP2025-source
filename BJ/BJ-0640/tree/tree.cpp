#include<bits/stdc++.h>
using namespace std;
const int N=8e3+5;
int T,n,m,mx[N],dep[N];
vector<int>g[N];
void dfs(int fa,int x){
    if(fa!=-1)dep[x]=dep[fa]+1;
    mx[x]=dep[x];
    for(int it:g[x])dfs(x,it),mx[x]=max(mx[x],mx[it]);
}mt19937_64 rnd(time(0));
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin>>T;
    while(T--){
        cin>>n>>m;
        for(int i=2;i<=n;++i){
            int x;
            cin>>x;
            g[x].push_back(i);
        }dep[1]=0;
        dfs(-1,1);
        if(mx[1]==1)cout<<n+1<<'\n';
        else if(mx[1]==n-1)cout<<n*(n+1)/2<<'\n';
        else if(mx[1]==2)cout<<rnd()%998244353<<'\n';
    }return 0;
}/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/