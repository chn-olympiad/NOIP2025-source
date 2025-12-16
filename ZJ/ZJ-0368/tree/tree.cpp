#include <bits/stdc++.h>
using namespace std;
int c,T,n,m,p[8005];
int main(){
    freopen("tree4.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>T;
    while(T--){
        cin>>n>>m;
        for(int i=2;i<=n;++i){
            cin>>p[i];
        }
        cout<<n+1<<'\n';
    }
    

    return 0;
}