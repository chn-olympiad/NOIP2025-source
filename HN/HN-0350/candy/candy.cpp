#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5;
int n;
ll m;
array<ll,2>a[N];
ll b[N],dis[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i][0]>>a[i][1];
        b[i]=a[i][0]+a[i][1];
    }
    sort(a+1,a+1+n);
    sort(b+1,b+1+n);
    ll cnt=0;
    cnt+=m/b[1]*2;
    ll g=m/b[1];
    m%=b[1];
    vector<ll>c;
    for(int i=1;i<=n;i++){
        if(a[i][0]<=m){
            m-=a[i][0];
            cnt++;
        }else c.push_back(a[i][0]);
    }
    ll ans=cnt,sum=-m;
    for(int i=0;i<(int)c.size();i++){
        sum+=c[i];
        if((sum+b[1]-1)/b[1]>g)continue;
        ans=max(ans,cnt+(i+1)-(sum+b[1]-1)/b[1]*2);
    }
    cout<<ans;
    return 0;
}