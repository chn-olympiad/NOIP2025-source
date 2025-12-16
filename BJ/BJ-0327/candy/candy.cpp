#include <cstdio>
#include <algorithm>
using namespace std;
struct node{
    long long x,y;
};
node a[100007];
bool cmp(node x,node y){
    return x.x<y.x;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;
    long long m;
    scanf("%d%lld",&n,&m);
    long long minn=1e18;
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&a[i].x,&a[i].y);
        minn=min(minn,a[i].x+a[i].y);
    }
    sort(a+1,a+1+n,cmp);
    long long ans=(m/minn)*2;
    for(int i=1;i<=n;i++){
        m-=a[i].x;
        if(m>=0) ans=max(ans,i+(m/minn)*2);
    }
    printf("%lld",ans);
    return 0;
}