#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
#define mp make_pair
#define fi first
#define se second
#define vector basic_string
namespace ARIS2_0{
    int a[10],b[10],opt[10];
    bool g[10];
    int n,m,res=0;
    void dfs(int rest,int ans){
        res=max(res,ans);
        for(int i=1;i<=n;i++){
            if(g[i] and b[i]<=rest){
                g[i]^=1;
                dfs(rest-b[i],ans+1);
                g[i]^=1;
            }
            if(!g[i] and a[i]<=rest){
                g[i]^=1;
                dfs(rest-a[i],ans+1);
                g[i]^=1;
            }
        }
    }
    void solve(){
        cin>>n>>m;
        for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
        dfs(m,0);
        cout<<res<<"\n";
    }
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int T=1;
    while(T--)ARIS2_0::solve();
    return 0;
}
/*
g++ -std=c++14 -Wall -Wextra -Wshadow -Wconversion -fsanitize=address,undefined
*/