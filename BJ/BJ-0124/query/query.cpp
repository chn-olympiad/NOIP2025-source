#include<cstdio>
#include<algorithm>
using namespace std;

using uint = unsigned;
using ull = unsigned long long;

const int maxn=5005;
int n,q,a[maxn];
ull ans;

inline long long cal(int L,int R,int x){
    static long long ret,sum;
    static int l,r;
    ret=-1e12;

    #ifdef D
    static long long cnt;
    cnt=0;
    #endif

    for(int i=L;i<=R;i++){
        sum=0;
        l=max(1,x-i+1),r=min(l+i-1,n);
        for(int j=l;j<=r;j++){

            sum+=a[j];

            #ifdef D
            cnt++;
            #endif
        }
        
        if(sum>ret) ret=sum;
        if(l==x || r==n) continue;

        for(int j=1;j<=n;j++){
            if(l+j==x || r+j>n) break;
            sum=sum-a[l+j]+a[r+j];
            if(sum>ret) ret=sum;

            #ifdef D
            cnt++;
            #endif

        }
    }

    #ifdef D
    printf("x:%d ret:%lld cnt:%lld\n",x,ret,cnt);
    fflush(stdout);
    #endif

    return ret;
}

int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);

    scanf("%d",&n);
    for(int i=1;i<=n;i++) scanf("%d",&a[i]);
    scanf("%d",&q);

    int l,r;
    ull ans;
    while(q--){
        scanf("%d%d",&l,&r);
        ans=0;
         for(int i=1;i<=n;i++)
          ans^=(ull) (i*cal(l,r,i));

        printf("%llu\n",ans);
    }

    return 0;
}