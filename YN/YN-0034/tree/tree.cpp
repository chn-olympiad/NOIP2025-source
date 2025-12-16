#include <bits/stdc++.h>
using namespace std;
int n,m,t;
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    for(int i=1;i<=t;i++){
        cin>>n>>m;
        for(int j=2,cnt;j<=n;j++)
            cin>>cnt;
        cout<<n+1<<"\n";
    }
    return 0;
}
