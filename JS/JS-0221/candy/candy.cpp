#include<bits/stdc++.h>
#define int long long
using namespace std;
struct node{
    int x,y;
    bool vis;
}a[100005];
int va[100005];
int n,m,ans,sum;
bool cmp(node a,node b){
    return (a.x+a.y)<(b.x+b.y);
}
bool cmp2(node a,node b){
    return a.x<b.x;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++)
        scanf("%lld%lld",&a[i].x,&a[i].y);
    sort(a+1,a+n+1,cmp);
    sum=a[1].x+a[1].y;
    for(int i=2;i<=n;i++)
        if(a[i].x*2<=sum)
            m-=a[i].x,a[i].vis=1,ans++;
    for(int i=1;i<=n;i++)
        if(a[i].vis) va[i]=sum-a[i].x;
        else va[i]=a[i].x;
    ans+=m/sum*2;
    m%=sum;
    sort(va+1,va+n+1);
    for(int i=1;i<=n;i++){
        if(va[i]<=m) m-=va[i],ans++;
    }
    printf("%lld\n",ans);
    return 0;
}
