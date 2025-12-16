#include<cstdio>
#include<algorithm>
using namespace std;
const int N=1e5+5;
const long long inf=1e18;
int n;
long long a[N],mn=inf,m,ans;
int main() {
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++) {
        long long x;
        scanf("%lld%lld",&a[i],&x);
        mn=min(mn,a[i]+x);
    }
    sort(a+1,a+n+1);
    for(int i=0;i<=n;i++) {
        m-=a[i];
        if(m>=0) ans=max(ans,i+m/mn*2);
    }
    printf("%lld\n",ans);
    return 0;
}
/*
”Œº«£∫https://www.luogu.com.cn/article/46e48ucr
*/
