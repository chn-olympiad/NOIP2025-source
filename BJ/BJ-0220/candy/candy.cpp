#include<cstdio>
#include<algorithm>
using namespace std;
const int N=1e5+5;
int n;
long long m;
long long a[N];
long long mindouble;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    long long second;
    long long ans=0;
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;++i){
        scanf("%lld%lld",&a[i],&second);
        if(i!=1)mindouble=(mindouble>a[i]+second?a[i]+second:mindouble);
        else mindouble=a[i]+second;
    }
    sort(a+1,a+n+1);
    for(int i=1;i<=n;++i)a[i]+=a[i-1];
    int j=1;
    for(int i=0;i<=n;++i){
        long long temp=i+(((m-a[i])/mindouble)<<1);
        ans=(ans<temp?temp:ans);
    }
    printf("%lld",ans);
    return 0;
}
