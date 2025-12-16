#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=2e5+5;
int n,m,ans,mino=1e18,a[maxn],b[maxn];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios_base::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i],mino=min(mino,a[i]+b[i]);
    }
    sort(a+1,a+1+n);
    for(int i=0,sum=0;i<=n;i++){
        sum+=a[i];
        if(sum>m)break;
        ans=max(ans,i+2ll*((m-sum)/mino));
    }
    cout<<ans;
    return 0;
}