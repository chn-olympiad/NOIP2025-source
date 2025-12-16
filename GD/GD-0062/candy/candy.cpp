#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5;
int n,m,a[N+5],b[N+5],mnb=1e18;
int ans;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>a[i]>>b[i],b[i]+=a[i],mnb=min(mnb,b[i]);
    sort(a+1,a+1+n);
    ans=(m/mnb)*2;
    for(int i=1;i<=n;i++){
        m-=a[i];
        if(m<0)break;
        ans=max(ans,i+(m/mnb)*2);
    }
    cout<<ans;
}