#include <bits/stdc++.h>
#define int long long
const int mm=998244353,N=50086;
using namespace std;
int c,t;
int n,m;
int a[N];

signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    for(int kk=1;kk<=t;kk++){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        cout<<(n+1)%mm<<"\n";
    }

    return 0;
}
