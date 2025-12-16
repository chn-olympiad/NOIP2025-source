#include<bits/stdc++.h>
using namespace std;
const int N = 15;
int T,n,m,a[N],fa[N],cnt[N],ans,res;
vector<int>e[N];
void clr(int x,int f){
    cnt[a[x]]--;
    for(int i = 0; i<e[x].size(); i++){
        int v = e[x][i];
        if(v==f) continue;
        clr(v,x);
    }
}
void fil(int x,int f){
    cnt[a[x]]++;
    for(int i = 0; i<e[x].size(); i++){
        int v = e[x][i];
        if(v==f) continue;
        fil(v,x);
    }
}
int Get(){
    for(int i = 0; ; i++){
        if(cnt[i]==0) return i;
    }
}
void dfs(int x){
    if(x==n+1){
        res = 0;
        for(int i = 1; i<=n; i++){
            fil(i,fa[i]);
            res += Get();
            clr(i,fa[i]);
        }
        ans = max(ans,res);
        return;
    }
    for(int i = 0; i<7; i++){
        a[x] = i;
        dfs(x+1);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>T;
    while(T--){
        for(int i = 1; i<=n; i++){
            e[i].clear();
        }
        cin>>n>>m;
        for(int i = 2; i<=n; i++){
            cin>>fa[i];
            e[fa[i]].push_back(i);
        }
        dfs(1);
        cout<<ans<<"\n";
    }
    return 0;
}
