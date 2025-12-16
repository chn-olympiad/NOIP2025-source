#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,m,ans=0,y[100005];
struct candy{
    ll x,y;
    bool operator<(const candy p)const{
        return x<p.x;
    }
}a[100005];
bool cmp(candy a,candy b){
    return a.y<b.y;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;++i){
        scanf("%lld%lld",&a[i].y,&a[i].x);
        a[i].x+=a[i].y;
        y[i]=a[i].y;
    }
    sort(a+1,a+n+1);
    ll sx=a[1].x;
    sort(y+1,y+n+1);
    int s=lower_bound(y+1,y+n+1,sx)-y-1;
    int t=lower_bound(y+1,y+n+1,(sx+1)/2)-y-1;
    ans=max(ans,(m/sx)*2);ll j=m%sx;
    ll k=ans;
    for(int i=1;i<=t;++i){
        if(j<y[i]){
            k-=2;j+=sx;
        }
        j-=y[i];k++;
        ans=max(ans,k);
    }
    for(int i=t+1;i<=s&&j>=y[i];++i){
        j-=y[i];k++;
    }
    ans=max(ans,k);
    printf("%lld",ans);
    return 0;
}