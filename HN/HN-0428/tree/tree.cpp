#include<bits/stdc++.h>
#define rep(i,a,b) for(int i=a;i<=b;++i)
#define debug(a) cout<<#a<<"="<<a<<"\n";
using namespace std;
const long long N=2e5+7;
long long n,m,p[N];
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    cin>>T;
    while(T--){
        cin>>n>>m;
        rep(i,2,n) cin>>p[i];
        cout<<2*n-1<<"\n";
    }
    return 0;
}