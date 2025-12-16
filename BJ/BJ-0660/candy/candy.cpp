#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define int long long
/*
!noip@Nov29,2025:dream
*/
int n;
ll m;
const int N=1e5+50;
struct node{
    ll x,y;
}a[N];
bool cmp(node a,node b){
    return a.x<b.x;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>n>>m;
    ll mi=3e9;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        mi=min(mi,a[i].x+a[i].y);
    }
    sort(a+1,a+1+n,cmp);
    //cout<<mi<<"\n";
    ll ans=m/mi*2;
    ll sum=0;
    for(int i=1;i<=n;i++){
        sum+=a[i].x;
        if(sum>m)break;
        ll cost=i+(m-sum)/mi*2;
        //cout<<cost<<"\n";
        ans=max(ans,cost);
    }
    cout<<ans<<"\n";
}
