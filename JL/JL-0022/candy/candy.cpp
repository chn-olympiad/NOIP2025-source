#include<bits/stdc++.h>
#define LL long long
using namespace std;
const int N=1e5+5;
const LL inf=1e18;
int n;LL m,ans,cnt,minv=inf;
struct node{
    LL x,y;
    bool operator <(const node &A) const{
        return x<A.x;
    }
};
node a[N];
LL minn(LL x,LL y){return (x<y?x:y);}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&a[i].x,&a[i].y);
        minv=minn(minv,a[i].x+a[i].y);
    }
    cnt=m/minv,ans=cnt*2,m%=minv;
    sort(a+1,a+n+1);
    for(int i=1;i<=n;i++){
        if(m>=a[i].x) ans++,m-=a[i].x;
        else if(i<n&&a[i].x+a[i+1].x<minv) m+=minv-a[i].x-a[i+1].x,i++;
        else break;
    }
    printf("%lld",ans);
    return 0;
}