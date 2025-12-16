#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+5;
int n;
ll m;
struct node{
    ll x;
    ll y;
    double p;
}a[N];
bool cmp(node l,node r){
    return l.x<r.x;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d %lld",&n,&m);
    double minn=1e9+1.0;
    for(int i=1;i<=n;i++){
        scanf("%lld %lld",&a[i].x,&a[i].y);
        a[i].p=(a[i].x*1.0+a[i].y*1.0)/2.0;
        minn=min(minn,a[i].p);
    }
    //printf("%.2f\n",minn);
    ll ans=0;
    sort(a+1,a+1+n,cmp);
    ll k=(m*1.0)/(minn*2.0);
    ans=max(ans,k*2);
    for(int i=1;i<=n;i++){
        k=(m*1.0-a[i].x*1.0)/(minn*2.0);
        ans=max(ans,k*2+i);
        m-=a[i].x;
    }
    printf("%lld",ans);
    return 0;
}
