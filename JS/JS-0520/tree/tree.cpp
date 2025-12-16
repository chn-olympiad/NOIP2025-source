#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=8e3+10;
int t;
vector<int> ch[N];
int f(int u){
    if(d[u]==1){
        return ch[u].size()+1;
    }
    int x=0;
    for(auto i:ch[u]){
        x=max(x,f(i));
    }
    return x;
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>t;
    while(t--){
        int n,m;cin>>n>>m;
        for(int i=1;i<=n;i++){
            ch[i].clear();
        }

        for(int i=1;i<=n;i++){
            int a;cin>>a;
            ch[a].push_back(i);
            if(a==1)d[i]=1;
        }
        cout<<f(1)<<"\n";
    }
    return 0;
}
