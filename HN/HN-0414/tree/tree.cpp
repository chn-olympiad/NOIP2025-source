#include<bits/stdc++.h>
using namespace std;
vector<int> g[8005];
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    cout.tie(0)->sync_with_stdio(0);
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            int fa;
            cin>>fa;
            g[fa].push_back(i);
        }
        cout<<(1+n)*n/2<<"\n";
    }
    return 0;
}
