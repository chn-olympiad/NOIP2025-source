#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll n,m,ans,minn=1e18;
struct node{
    ll x=0,y=0;
}a[100005];
bool cmp(node x,node y){
    return x.x<y.x;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&a[i].x,&a[i].y);
        if(a[i].x+a[i].y<minn){
            minn=a[i].x+a[i].y;
        }
    }
    sort(a+1,a+1+n,cmp);
    for(int i=1;i<=n;i++){
        if(a[i].x>m){
            break;
        }
        m-=a[i].x;
        ans=max(ans,i+m/minn*2);
    }
    cout<<ans;
    return 0;
}