#include<bits/stdc++.h>
using namespace std;
#define int long long
#define M 100005
int n,m,ans;
int a[M],b[M];
int pre[M];
int mn=1e9+5;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        scanf("%lld %lld",&a[i],&b[i]);
        mn=min(mn,a[i]+b[i]);
    }
    sort(a+1,a+1+n);
    for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
    for(int i=0;i<=n;i++){
        if(pre[i]>m) break;
        ans=max(ans,((m-pre[i])/mn)*2+i);
    }
    cout<<ans;
    return 0;
}
