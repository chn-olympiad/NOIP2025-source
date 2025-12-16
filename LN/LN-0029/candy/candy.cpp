#include<bits/stdc++.h>
#define N 100005
#define int long long
using namespace std;
int n,m,mn=4e18,sum,ans=0;
struct node{
    int x,y,xy;
    void init(){
        scanf("%lld%lld",&x,&y);
        xy=x+y;
    }
}a[N];
bool cmp(node aa,node bb){return aa.x<bb.x;}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++)a[i].init();
    for(int i=1;i<=n;i++)mn=min(mn,a[i].xy);
    sort(a+1,a+n+1,cmp);ans=(m/mn)*2;
    for(int i=1;i<=n;i++){
        sum+=a[i].x;
        ans=max(ans,i+((m-sum)/mn)*2);
    }printf("%lld",ans);return 0;
}
