#include<bits/stdc++.h>
using namespace std;
long long a[100005];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;
    long long m,b,ans,s=0;
    b=1e18+1;
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++){
        long long y;
        scanf("%lld%lld",&a[i],&y);
        b=min(b,a[i]+y);
    }
    sort(a+1,a+n+1);
    ans=m/b*2;
    for(int i=1;i<=n;i++){
        s+=a[i];
        ans=max(ans,(m-s)/b*2+i);
    }
    printf("%lld\n",ans);
    return 0;
}