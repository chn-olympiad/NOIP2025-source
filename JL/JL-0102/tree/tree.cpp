#include<bits/stdc++.h>
using namespace std;

const int N = 8e3 +10;
int T;
int n,m;
vector<int> e[N];
int ans;
int sum[N];

void clear(){
    ans = 0;
    for(int i = 1;i <= n;i++) e[i].clear(),sum[i] = 0;
}

void dfs(int x){
    int mx = 0;
    for(auto i : e[x]){
        mx = max(mx,(int)e[i].size());
        dfs(i);
    }
    ans += mx + sum[x] + (sum[x] == 0);
}

void work(){
    clear();
    cin>>n>>m;
    if(m <= 2){
        cout<<n + 1<<endl;
        return 0;
    }
    for(int i = 2;i <= n;i++){
        int x;
        cin>>x;
        sum[x]++;
        e[x].push_back(i);
    }
    dfs(1);
    cout<<ans<<endl;
}

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--) work();
    return  0;
}
