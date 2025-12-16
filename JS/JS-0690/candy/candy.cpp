#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=100005;
int a[N];
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,m;
    cin>>n>>m;
    int tw=LLONG_MAX;
    for(int i=1;i<=n;i++){
        int x,y;
        cin>>x>>y;
        tw=min(tw,x+y);
        a[i]=x;
    }
    sort(a+1,a+n+1);
    int ans=m/tw*2;
    for(int i=1;i<=n;i++){
        a[i]+=a[i-1];
        if(a[i]>m) break;
        ans=max(ans,i+(m-a[i])/tw*2);
    }
    cout<<ans;
    return 0;
}