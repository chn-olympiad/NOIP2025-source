#include <bits/stdc++.h>
using namespace std;
#define int long long
int a[100010],mn=(int)1e18;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,m; cin>>n>>m;
    for (int i=1; i<=n; i++){
        int x,y;cin>>x>>y;
        a[i]=x; mn=min(mn,x+y);
    }
    sort(a+1,a+n+1);
    int sum=0,mx=0;
    for (int i=0; i<=n; i++){
        sum+=a[i];
        if (sum>m) break;
        mx=max(mx,(m-sum)/mn*2+i);
    }
    cout<<mx;
}
