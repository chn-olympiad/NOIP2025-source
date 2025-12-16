#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
int n;
long long ans,m,minn,a[100010];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    minn = 1e15;
    for(int i = 1;i<=n;i++){
        long long x,y;
        scanf("%lld%lld",&x,&y);
        minn = min(minn,x+y);
        a[i] = x;
    }sort(a+1,a+n+1);
    ans = m/minn*2;
    for(int i = 1;i<=n;i++){
        m -= a[i];
        if(m<0) break;
        ans = max(ans,m/minn*2+i);
    }printf("%lld",ans);
    return 0;
}
