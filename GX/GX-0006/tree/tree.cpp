#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
const int N=8000;
int cid,tt,n,m,fa[N+5];
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>tt;
    for(int o=1;o<=tt;o++){
        cin>>n>>m;
        for(int i=2;i<=n;i++) cin>>fa[i];
        cout<<n+1<<"\n";
    }
    return 0;
}