#include<iostream>
#include<vector>
#include<cstdio>
using namespace std;
const int N=8005;
int n;
vector<int> g[N];
int w[N];

int ans=0;
int sum=0;

int calc(int u){
    int res=0;
    for(int v:g[u]){
        res|=calc(v);
    }
    res|=1<<w[u];
    for(int i=0;i<=n;i++){
        if(res&(1<<i)){
            continue;
        }
        sum+=i;
        break;
    }
    return res;
}

void solve(int now){
    if(now>n){
        // for(int i=1;i<=now;i++){
        //     cout<<w[i]<<" ";
        // }
        sum=0;
        calc(1);
        // cout<<endl<<sum<<endl;
        ans=max(ans,sum);
        return;
    }
    for(int i=0;i<n;i++){
        w[now]=i;
        solve(now+1);
    }
}

void solve(){
    int m;
    cin>>n>>m;
    for(int i=0;i<=n+2;i++){
        g[i].clear();
    }
    for(int i=2,j;i<=n;i++){
        cin>>j;
        g[j].push_back(i);
    }
    solve(1);
    cout<<ans<<'\n';
}

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int T;
    cin>>T;
    while(T--){
        solve();;
    }
    return 0;
}