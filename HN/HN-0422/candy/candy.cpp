#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5;
const ll INF=(ll)1e18;
int n;
ll m,minn,sum,ans;
struct node{
    ll x,y;
    bool operator < (const node &u) const{
        return x<u.x;
    }
}a[N];
void upd(ll &x,ll y){
    if(y>x) x=y;
}
ll js(ll x,ll y){
    return x/y*2ll;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    minn=INF;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        minn=min(minn,a[i].x+a[i].y);
    }
    sort(a+1,a+n+1);
    upd(ans,js(m,minn));
    for(int i=1;i<=n;i++){
        sum+=a[i].x;
        upd(ans,js(m-sum,minn)+i);
    }
    cout<<ans;
    return 0;
}
