#include<bits/stdc++.h>
using namespace std;
int t,n,m,a;
vector<int>g;
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>t;
    while(t--){
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            cin>>a;
            g[a].push_back(i);
        }

    }
    cout<<m*n;
    return 0;
}

