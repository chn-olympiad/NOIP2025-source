#include<bits/stdc++.h>
using namespace std;
int n;
void solve(){
    cin>>n;
    for(int i=1;i<n;++i){
        int p;
        cin>>p;
    }
    cout<<(((n-1ll)*n)>>1)<<"\n";
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int Tcases=1;
    cin>>Tcases;
    while(Tcases--) solve();
    return 0;
}