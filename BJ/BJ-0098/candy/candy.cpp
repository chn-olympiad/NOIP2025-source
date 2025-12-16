#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5;
int n;
ll m,sa[N],sb[N];
struct node{
    int x,y,z;
}a[N],b[N];
bool cmp(node x,node y){
    return x.z<y.z;
}
bool cmp_2(node x,node y){
    return x.x<y.x;
}
ll calc_all(ll x){
    int l=0,r=n;
    while(l<=r){
        int mid=l+r>>1;
        if(sa[mid]<=x)l=mid+1;
        else r=mid-1;
    }
    return r;
}
ll calc_jst(ll x){
    int l=0,r=n-1;
    while(l<=r){
        int mid=l+r>>1;
        if(sb[mid]<=x)l=mid+1;
        else r=mid-1;
    }
    return r;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%d%d",&a[i].x,&a[i].y);
        a[i].z=a[i].x+a[i].y;
    }
    sort(a+1,a+n+1,cmp);
    ll ox=a[1].x,oy=a[1].y;
    ll ans=m/a[1].z*2,s=m%a[1].z;
    for(int i=2;i<=n;i++)b[i-1]=a[i];
    sort(b+1,b+n,cmp_2);
    sort(a+1,a+n+1,cmp_2);
    for(int i=1;i<n;i++)sb[i]=sb[i-1]+b[i].x;
    for(int i=1;i<=n;i++)sa[i]=sa[i-1]+a[i].x;
    ll rest=0,an=0;
    for(ll i=ans;i>=0;i--){
        if(i%2==0)an=max(an,i+calc_all(s+rest));
        else an=max(an,i+calc_jst(s+rest));
        if(i%2==0)rest+=oy;
        else rest+=ox;
    }
    printf("%lld",an);
    return 0;
}
