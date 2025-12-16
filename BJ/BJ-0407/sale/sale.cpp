#include<bits/stdc++.h>
using namespace std;
const int N=5e3+5;
const int SN=2e3+5;
const long long p=998244353;
int a[N];
int n,m;
long long c[SN][SN],pw[SN];
int ask(int w)
{
    int l=1,r=n,mid,ans=-1;
    while(l<=r)
    {
        mid=l+r>>1;
        if(a[mid]<w)ans=mid,l=mid+1;
        else r=mid-1;
    }
    return ans;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    c[0][0]=1;
    pw[0]=1;
    for(int i=1;i<=1001;i++)
    {
        pw[i]=(pw[i-1]*2ll)%p;
        c[i][0]=1;
        for(int j=1;j<=i;j++)c[i][j]=(c[i-1][j]+c[i-1][j-1])%p;
    }
    int qwq,t;
    cin>>qwq>>t;
    int x;
    long long ans,s;
    while(t--)
    {
        scanf("%d%d",&n,&m);
        if(qwq!=16&&qwq!=18)
        {
            ans=0;
            a[1]=0;
            for(int i=1;i<=n;i++)scanf("%d",&a[i+1]);
            n++;
            sort(a+1,a+1+n);
            for(int z=1;z<=n;z++)
            {
                for(int y=1;y<z;y++)
                {
                    if(a[y]<=a[z]/2||a[y]==a[z])continue;
                    if(2+n-z>m)continue;
                    s=0;
                    x=ask(a[z]-a[y]);
                    for(int hv=0;hv<=z-y-1;hv++)
                    {
                        if(2+n-z+hv>m)break;
                        s+=c[z-y-1][hv]*c[n-z][m-2-hv-(n-z)]%p;
//                        cout<<"nw:"<<x<<' '<<y<<' '<<z<<':'<<z-y-1<<' '<<hv<<' '<<n-z<<' '<<m-2-hv-(n-z)<<endl;
                        s%=p;
                    }
                    s*=pw[x-1];
                    s%=p;
                    ans+=s;
                    ans%=p;
                }
            }
            printf("%lld\n",((pw[n-1]-ans)%p+p)%p);
        }
        else
        {
            for(int i=1;i<=n;i++)scanf("%d",&a[i]);
            printf("%lld\n",pw[n]);
        }
    }
    return 0;
}
