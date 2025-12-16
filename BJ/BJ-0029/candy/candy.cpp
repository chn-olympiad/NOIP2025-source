#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5;
const ll inf=1e15;
int n;
ll m;
ll a[N],b[N];
ll qzh[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    ll minn=inf;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
        minn=min(minn,a[i]+b[i]);
    }
    sort(a+1,a+n+1);
    ll ans=0;
    for(int i=0;i<=n;i++){
        if(i!=0)
            qzh[i]=qzh[i-1]+a[i];
        if(qzh[i]<=m){
            ans=max(ans,i+(m-qzh[i])/minn*2);
        }
    }
    cout<<ans;
    return 0;
}
