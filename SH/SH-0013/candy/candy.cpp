#include<bits/stdc++.h>
using namespace std;
const int N=100009;
long long n,m,mn,ans,a[N],b[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    mn=0x3f3f3f3f3f3f3f3f;
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",a+i,b+i);
        mn=min(mn,a[i]+b[i]);
    }
    sort(a+1,a+n+1);
    for(int i=1;i<=n+1&&m>=0;i++){
        ans=max(ans,m/mn*2+i-1);
        m-=a[i];
    }
    printf("%lld\n",ans);
    return 0;
}
