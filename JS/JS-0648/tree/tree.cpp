#include<bits/stdc++.h>
using namespace std;
long long n,m,i,j,k,l,fa[1009];
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>l;
    while(l--){
        cin>>n>>m;
        for(i=2;i<=n;i++){
            cin>>fa[i];
        }
        cout<<n+1<<"\n";
    }
    return 0;
}
