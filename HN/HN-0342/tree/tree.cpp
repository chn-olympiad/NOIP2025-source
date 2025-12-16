#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=19;
int n,a[N],fa[N],val[N],ans,m,T;
vector<int>vec[N];

inline int MEX(vector<int>e){
    sort(e.begin(),e.end());
    unique(e.begin(),e.end());
    for(int i=0;;i++)
        if(e[i]!=i)
            return i;
}

inline void check(){
    for(int i=1;i<=n;i++){
        vec[i].clear();
        vec[i].push_back(a[i]);
    }
    for(int i=n;i>=2;i--){
        for(auto j:vec[i])
            vec[fa[i]].push_back(j);
    }
    int tans=0;
    for(int i=1;i<=n;i++)
        tans+=MEX(vec[i]);
    ans=max(ans,tans);
    return void();
}
inline void dfs(int x){
    if(x>n) return check();
    for(int i=0;i<n;i++){
        a[x]=i;
        dfs(x+1);
    }
}   

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);

    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    cin>>T;
    while(T--){
        cin>>n>>m;
        for(int i=2;i<=n;i++)
            cin>>fa[i];
        dfs(1);
        cout<<ans<<'\n';
    }
    return 0;
}