#include<bits/stdc++.h>
#define ll long long

using namespace std;
const int N=1e5+9;
ll n,m,a[N],b[N];

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    cin>>n>>m;
    for(int i=1;i<=n;i++){
        ll x,y;
        cin>>x>>y;
        b[i]=x+y;
        a[i]=x;
    }
    sort(a+1,a+n+1);
    sort(b+1,b+n+1);
    ll sum=0,ans=0;
    for(int i=1;i<=n+1;i++){
        if(sum<=m){
            ll gt=(m-sum)/b[1];
            ans=max(ans,i-1+gt*2);
        }
        sum+=a[i];
    }
    cout<<ans;
    return 0;
}