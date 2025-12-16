#include<bits/stdc++.h>
using namespace std;
#define int long long
#define N 114514
int n,m;
int a[N],b[N];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin>>n>>m;
    int mnb=1e18;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
        b[i]+=a[i];
        mnb=min(mnb,b[i]);
    }
    sort(a+1,a+n+1);
    int ans=0;
    for(int i=0;i<=n;i++){
        m-=a[i];
        ans=max(ans,i+m/mnb*2);
    }
    cout<<ans<<endl;
    return 0;
}