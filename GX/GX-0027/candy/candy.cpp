#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+7;
ll n,m;

ll a[N],b[N];
ll ans=0;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    cin>>n>>m;
    ll x,y;
    for(int i=1;i<=n;i++){
        cin>>x>>y;
        a[i]=x;
        b[i]=x+y;
    }
    sort(a+1,a+1+n);
    sort(b+1,b+1+n);
    ll t=1;

    for(int i=1;i<=n;i++){
        if(a[i]+a[i+1]>=b[1]){
            t=i;
            break;
        }
        if(m>=a[i]){
            ans++;
            m-=a[i];
        }
    }
    ans+=(m/b[1])*2;
    m%=b[1];
    for(int i=t;i<=n;i++){
        if(m>=a[i]){
            ans++;
            m-=a[i];
        }
  //      else break;
    }
    cout<<ans<<'\n';
    return 0;
}
