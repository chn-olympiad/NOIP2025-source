#include<cstdio>
#include<algorithm>
using namespace std;

const int nn=100005;
const long long INF=0x3f3f3f3f3f3f3f3f;

struct Tsy{
    long long v1,v2;
};

int n;
long long m;
long long a1[nn],a2[nn];

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++) scanf("%lld%lld",&a1[i],&a2[i]);

    long long big=INF;
    for(int i=1;i<=n;i++) if(a1[i]+a2[i]<big) big=a1[i]+a2[i];

    sort(a1+1,a1+1+n);

    long long ans1=(m/big)<<1,ans2=m%big,op=m/big;
//    printf("big=%lld,ans1=%lld,ans2=%lld,op=%lld\n",big,ans1,ans2,op);//
//    printf("a1[]=");for(int i=1;i<=10;i++) printf("%lld ",a1[i]);puts("");//
    for(int i=1;i<=n;i++)
    {
//        if(i<=10) printf("m-f3-OK0 i=%d ans1=%lld,ans2=%lld\n",i,ans1,ans2);//
        if(ans2>=a1[i])
        {
            ans1++;
            ans2-=a1[i];
//            printf("Yes1 i=%d\n",i);//
            continue;
        }
        if(i+1<=n&&a1[i]+a1[i+1]<big&&op)
        {
//            printf("Yes2 i=%d\n",i);//
            op--;
            ans2=ans2+big-a1[i]-a1[i+1];
            i++;
            continue;
        }
    }

    printf("%lld",ans1);

    return 0;
}
