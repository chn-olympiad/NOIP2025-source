#include <bits/stdc++.h>
#define int long long
using namespace std;
vector<int>g[8005];
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    int T;
    cin>>T;
    while(T--){
        int n,m;
        cin>>n>>m;
        for(int i=1;i<n;i++){
            int x;
            cin>>x;
            g[x].push_back(i+1);
        }
        if(m==1){
            cout<<n+1<<"\n";
        }
        else if(m==2){
            cout<<n*2-1<<"\n";
        }else{
            cout<<m*n-1<<"\n";
        }
    }
    return 0;
}
