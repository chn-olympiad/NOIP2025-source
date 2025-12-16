#include<bits/stdc++.h>
using namespace std;
mt19937_64 rnd(time(0));
inline int gen(int l,int r){
    return l+rnd()%(r-l+1);
}
signed main(){
    freopen("tree.in","w",stdout);
    int t=5;
    cout<<t<<'\n';
    while (t--){
        int n=360,m=360;
        cout<<n<<' '<<m<<'\n';
        for (int i=2;i<=n;++i) cout<<gen(1,i-1)<<' ';
        cout<<'\n';
    }
    return 0;
}