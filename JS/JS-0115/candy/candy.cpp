#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
ll n,m,mn=INT_MAX;
const int N=100010;
struct t{
    ll x,y;
};
bool cmp2(t a,t b){
    return a.x<b.x;
}
t q[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>q[i].x>>q[i].y;
        mn=min(mn,q[i].x+q[i].y);
    }
    ll ans=m/mn*2;
    sort(q+1,q+n+1,cmp2);
    for(int i=1;i<=n;i++){
        m-=q[i].x;
        ans=max(ans,i+m/mn*2);
    }
    cout<<ans;
    return 0;
}
