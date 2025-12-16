#include<iostream>
#include<cstdio>
#include<string>
#include<cstring>
#include<algorithm>
#include<vector>
#include<cmath>
#include<queue>
#include<set>
#include<map>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m;
struct node{
    int x,y;
}a[N];
bool cmp(node x,node y){
    return x.x<y.x;
}
int minid;
int ans=0;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    int minn=1e18;
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&a[i].x,&a[i].y);
    }
    sort(a+1,a+n+1,cmp);
    for(int i=1;i<=n;i++){
        if(a[i].x+a[i].y<minn){
            minn=a[i].x+a[i].y;
            minid=i;
        }
    }
    // get all easy first one
    for(int i=1;i<=n;i++){
        if(a[i].x<=minn/2&&m>=a[i].x){
            ans++;
            m-=a[i].x;
        }else break;
    }
    ans+=2*m/minn;
    printf("%lld\n",ans);
    return 0;
}
