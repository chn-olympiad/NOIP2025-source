#include<bits/stdc++.h>
using namespace std;
const int N=5005,V=5000,mod=998244353;
#define T(x,y) x=(x+(y))%mod
#define S(x,y) (1ll*(x)*(y)%mod)
int ID,T,n,m,a[N],C[N][N],pw[N];
int get(int l,int x)
{
    int r=n;
    for(;l<r;)
    {
        int mid=(l+r+1)>>1;
        if(a[mid]>=x) l=mid;
        else r=mid-1;
    }
    return l;
}
inline int C_(int x,int y){return (x<0||y<0||x<y)?0:C[x][y];}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    for(int i=pw[0]=1;i<=V;i++) pw[i]=S(pw[i-1],2);
    for(int i=C[0][0]=1;i<=V;i++)
        for(int j=C[i][0]=1;j<=i;j++)
            C[i][j]=(C[i-1][j-1]+C[i-1][j])%mod;
    scanf("%d%d",&ID,&T);
    for(;T--;)
    {
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++) scanf("%d",&a[i]);
        sort(a+1,a+n+1,greater<int>());
        int res=0;
        for(int i=1;i<=n;i++)
        {
            int R=get(i,a[i]/2+1);
            for(int j=R,pos=R;j>i;j--)
            {
                if(a[j]>=a[i]) break;
                for(;pos<n&&a[pos+1]>=a[i]-a[j];pos++);
                int now=C_(j-2,m-1-(i-1)-1);
                T(res,S(now,pw[n-pos]));
            }
        }
        res=(pw[n]+mod-res)%mod;
        printf("%d\n",res);
    }
    return 0;
}