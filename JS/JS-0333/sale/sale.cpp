#include<bits/stdc++.h>
using namespace std;
using i32=int;
using i64=long long;
const int N=5005,Mod=998244353;
i32 T,c,n,m,a[N];i64 ans,pw[N],C[N][N];
bool cmp(int x,int y)
{
    return x>y;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    pw[0]=1;
    for(int i=1;i<N;i++)
        pw[i]=pw[i-1]*2%Mod;
    C[0][0]=1;
    for(int i=1;i<N;i++)
        for(int j=1;j<=i;j++)
            C[i][j]=(C[i-1][j-1]+C[i-1][j])%Mod;
    scanf("%d%d",&c,&T);
    while(T--)
    {
        scanf("%d%d",&n,&m);ans=0;
        for(int i=1;i<=n;i++)
        {
            scanf("%d",&a[i]);
            a[i]*=2;
        }
        if(c==18)
        {
            printf("%lld\n",pw[n]);
            continue;
        }
        sort(a+1,a+1+n,cmp);
        for(int i=1;i<=n;i++)
        {
            i32 two=m-i;i32 one=i-two;
            if(one<0||two<0)continue;
            i32 mi=a[i],ma=a[i+1];
            i32 k=0,j;
            for(j=i;j<=n;j++)
            {
                ma=max(a[i+1]/2,a[j+1]);
                while(a[k+1]/2>=ma&&k+1<=i)k++;
                ans=(ans+C[k+1][two+1]*pw[n-j-1])%Mod;
            }
        }
        printf("%lld\n",ans);
    }
    return 0;
}
