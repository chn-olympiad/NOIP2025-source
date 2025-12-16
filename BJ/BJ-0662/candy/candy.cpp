#include<bits/stdc++.h>
using namespace std;
int n;
long long m,Min=2e9,ans;
struct St{
    long long x,y;
}st[100005];
bool cmp(St a,St b){
    if(a.x==b.x) return a.y<b.y;
    return a.x<b.x;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&st[i].x,&st[i].y);
        Min=min(Min,st[i].x+st[i].y);
    }
    sort(st+1,st+1+n,cmp);
    long long cnt=0;
    ans=max(ans,(m/Min)*2+cnt);
    for(int i=1;i<=n;i++){
        if(st[i].x<=m){
            cnt++,m-=st[i].x;
        }else{
            break;
        }
        ans=max(ans,(m/Min)*2+cnt);
    }
    printf("%lld",ans);
    return 0;
}
