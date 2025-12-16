#include<bits/stdc++.h>
using namespace std;
using ll=long long;
struct node{
    int x,y;
}a[100005];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,tmp=2e9;
    ll m;
    scanf("%d%lld",&n,&m);
    for(int i=0;i<n;++i){
        scanf("%d%d",&a[i].x,&a[i].y);
        tmp=min(tmp,a[i].x+a[i].y);
    }
    sort(a,a+n,[](const node& x,const node& y){return x.x<y.x;});
    ll ans=m/tmp*2;
    for(int i=0;i<n;++i){
        m-=a[i].x;
        ans=max(ans,m/tmp*2+i+1);
    }
    printf("%lld",ans);
}
