#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=2e5+10;
int n,tmp=0.ans=0;
vector<int> e[N];
void dfs(int x,int fa){
    for(int y:e[x]){
        if(y==fa) continue;

    }
}
void solve(){
    tmp=0;

    dfs(1,0);
    ans=max(ans,tmp);
}
void dfs1(int x){
    if(x>n){
        solve();
        return ;
    }
    for(int j=0;j<n;j++){
        val[x]=j;
        dfs1(x+1);
    }
}
void work(){
    cin>>n;
    for(int i=2;i<=n;i++){
        int x;
        cin>>x;
        e[x].push_back(i);
        e[i].push_back(i);
    }
    cout<<n<<endl;
    return ;
    if(n>10){
        work1();
        return ;
    }
    dfs1(1);
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    while(t--) work();
    return 0;
}