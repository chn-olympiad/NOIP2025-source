#include<cstdio>
#include<iostream>
using namespace std;
#define LL long long
const int N=1e6+10,mod=998244353;
int c,T,n,m,a[N];
LL fc[N],ifc[N],ans,pw[N];
LL mi(LL x,int y)
{
    if(!y) return 1;
    if(!(y&1)) return mi(x*x%mod,y/2);
    return x*mi(x*x%mod,y/2)%mod;
}
void init()
{
    fc[0]=1;
    for(int i=1;i<N;i++) fc[i]=fc[i-1]*i%mod;
    ifc[N-1]=mi(fc[N-1],mod-2);
    for(int i=N-2;i>=0;i--) ifc[i]=ifc[i+1]*(i+1)%mod;
    pw[0]=1;
    for(int i=1;i<N;i++) pw[i]=pw[i-1]*2%mod;
}
LL C(int x,int y)
{
    if(x<0||y<0||x<y) return 0;
    return fc[x]*ifc[y]%mod*ifc[x-y]%mod;
}
void qsort(int l,int r)
{
    int i=l,j=r,mid=a[(l+r)/2];
    while(i<=j)
    {
        while(a[i]>mid) i++;
        while(a[j]<mid) j--;
        if(i<=j) swap(a[i++],a[j--]);
    }
    if(i<r) qsort(i,r);
    if(l<j) qsort(l,j);
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    init();
    scanf("%d%d",&c,&T);
    while(T--)
    {
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++) scanf("%d",&a[i]);
        qsort(1,n);
        ans=0;
        for(int i=1;i<=n;i++)
        {
            int s1=0,lst=i;
            for(int j=i+1;j<=n;j++) if(a[j]*2>a[i]) s1++,lst=j;
            int nw=n+1;
            for(int j=i+1;j<=lst;j++)
            {
            	while(nw>lst-1&&a[nw-1]<a[i]-a[j]) nw--;
            	ans=ans+C(j-2,i+j-1-m)*(pw[n-nw+1]-1)%mod;
            	if(a[j]<a[i]) ans=ans+C(j-2,i+j-1-m);
            }
        }
        ans=(pw[n]-ans%mod+mod)%mod;
        printf("%lld\n",ans);
    }
}
