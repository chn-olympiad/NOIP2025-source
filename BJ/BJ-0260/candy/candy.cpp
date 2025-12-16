#include<cstdio>
#include<algorithm>
using namespace std;
const int N=1e5+5;
long long n,m,a[N],b[N],c[N],cur,ans;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++)scanf("%lld%lld",&a[i],&b[i]),c[i]=a[i]+b[i];
    sort(c+1,c+n+1);
    sort(a+1,a+n+1);
    for(int i=1;i<=n;i++){
        ans=max(ans,cur+(m/c[1])*2);
        if(m>=a[i]){
            m-=a[i];
            cur++;
        }
    }
    ans=max(ans,cur+(m/c[1])*2);
    printf("%lld\n",ans);
    return 0;
}

//REA Stanford Accepted