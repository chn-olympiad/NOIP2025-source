#include<bits/stdc++.h>
using namespace std;
#define int long long
int mi=1e16;
int a[1000009];
int n,m;
signed main(){
    std::ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        int x,y;
        cin>>x>>y;
        a[i]=x;
        mi=min(mi,x+y);
    }
    sort(a+1,a+1+n);
    for(int i=1;i<=n;i++){
        a[i]+=a[i-1];
    }
    int ans;
    ans=m/mi*2;
    for(int i=0;i<=n;i++){
        if(m>=a[i]){
            ans=max(i+(m-a[i])/mi*2,ans);
        }
    }
    cout<<ans;
    return 0;
}
