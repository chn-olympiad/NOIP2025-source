#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,q,L,R;
int a[50086];

signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    cin>>q;
    for(int i=1;i<=q;i++){
        cin>>L>>R;
    }
    return 0;
}
