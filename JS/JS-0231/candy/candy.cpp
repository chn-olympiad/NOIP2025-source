#include<bits/stdc++.h>
#define ll long long
using namespace std;
int n;
ll m,Ans,ans=-1,Min=LONG_LONG_MAX,b[100005];
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        ll x,y;
        cin>>x>>y;
        Min=min(Min,x+y);
        b[i]=x;
    }
    sort(b+1,b+n+1);
    Ans=m/Min*2;
    m%=Min;
    ans=Ans;
    ll tot=0;
    for(int i=1;i<=n;i++){
        tot+=b[i];
        ll ned=tot-m;
        if(ned<=0) ans=max(ans,Ans+i);
        else ans=max(ans,Ans+i-(ned+Min-1)/Min*2);
    }
    cout<<ans;
    return 0;
}