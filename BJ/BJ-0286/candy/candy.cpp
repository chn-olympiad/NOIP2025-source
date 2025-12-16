#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[100005];
int Min=0x3f3f3f3f3f3f3f3f;
int n,m;
int ans=0;
int qzh[100005];
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        int x,y;
        cin>>x>>y;
        a[i]=x;
        Min=min(Min,x+y);
    }
    sort(a+1,a+n+1);
    for(int i=1;i<=n;i++)qzh[i]=qzh[i-1]+a[i];
    for(int i=0;i<=n;i++){
        ans=max(ans,i+(m-qzh[i])/Min*2);
    }
    cout<<ans;
}
