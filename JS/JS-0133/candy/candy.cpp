#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+10;
int n,m,a[N],mi=1e10,ans;
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        int x;
        cin>>a[i]>>x;
        mi=min(mi,a[i]+x);
    }
    sort(a+1,a+1+n);
    int ans=m/mi*2;
    for(int i=1;i<=n;i++){
        m-=a[i];
        if(m<0)continue;
        ans=max(ans,i+m/mi*2);
    }
    cout<<ans;
    return 0;
}
