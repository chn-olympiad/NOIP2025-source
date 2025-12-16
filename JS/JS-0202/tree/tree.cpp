#include <bits/stdc++.h>
using namespace std;
const int N=8090;
int T,n,m;
int fa[N];
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--){
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            cin>>fa[i];
        }
        cout<<n<<'\n';
    }
    return 0;
}