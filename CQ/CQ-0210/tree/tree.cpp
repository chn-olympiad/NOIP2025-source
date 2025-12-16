#include<bits/stdc++.h>
using namespace std;

vector<long long int> ls[8001];
long long int n,m;

long long int dfs(int t){
    long long int ans=1;
    for(int i=0;i<ls[t].size();i++){
        ans+=dfs(ls[t][i]);
    }
    return ans;
}

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    cin>>T;
    while(T--){
        cin>>n>>m;
        for(long long int i=2;i<=n;i++){
            long long int a;
            cin>>a;
            ls[a].push_back(i);
        }
        long long int ans=0;
        for(int i=1;i<=n;i++){
            ans+=dfs(i);
        }
        cout<<ans;
    }

return 0;
}