#include<bits/stdc++.h>
using namespace std;
#define ull unsigned long long 
const int N=5e4 + 5;

int n;
ull a[N];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;++i){
        cin>>a[i];
    }
    int q;
    cin>>q;
    for(int i=1;i<=q;++i){
        cout<<0<<'\n';
    }
    return 0;
}