#include<bits/stdc++.h>
using namespace std;
#define N 100005
#define int long long
#define INF 0x3f3f3f3f3f3f3f3f
int n,m,ans,sum=INF,a[N],b[N];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr),cout.tie(nullptr);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
        sum=min(sum,a[i]+b[i]);
    }
    sort(a+1,a+n+1),ans=m/sum*2;
    for(int i=1;i<=n;i++){
        a[i]+=a[i-1];
        ans=max(ans,(m-a[i])/sum*2+i);
    }
    cout<<ans<<"\n";
}