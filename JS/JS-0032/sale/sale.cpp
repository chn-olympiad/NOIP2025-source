#include<bits/stdc++.h>
#define ll long long
using namespace std;
int const N=5e3+5,P=998244353;
ll inline read()
{
    ll s=0,f=1;
    char x=getchar();
    while(x<'0'||x>'9')
    {
        if(x=='-')f=-f;
        x=getchar();
    }
    while('0'<=x&&x<='9')s=s*10+x-'0',x=getchar();
    return f*s;
}
int n,m;
int a[N],fct[N],Ifct[N],pw2[N],sC[N][N];
int inline Add(int x,int y){return (x+y>=P?x+y-P:x+y);}
void inline toAdd(int &x,int y){x=Add(x,y);}
int inline ksm(int x,int y)
{
    int res=1;
    for(;y;y>>=1,x=1ull*x*x%P)if(y&1)res=1ull*res*x%P;
    return res;
}
int inline C(int n,int m)
{
    if(n-m<0||m<0)return 0;
    return 1ull*fct[n]*Ifct[m]%P*Ifct[n-m]%P;
}
void inline prework()
{
    int i,j;fct[0]=1;
    for(i=1;i<N;i++)fct[i]=1ull*fct[i-1]*i%P;
    Ifct[N-1]=ksm(fct[N-1],P-2);
    for(i=N-2;i>=0;i--)Ifct[i]=1ull*Ifct[i+1]*(i+1)%P;
    for(i=pw2[0]=1;i<N;i++)pw2[i]=1ull*pw2[i-1]*2%P;
    for(i=0;i<N;i++)
    {
        sC[i][0]=1;
        for(j=1;j<=i;j++)sC[i][j]=Add(C(i,j),sC[i][j-1]);
    }
}
void inline solve()
{
    int i,j,i2,k,k2,pos,pos2,ans;n=read();m=read();ans=pw2[n];
    for(i=1;i<=n;i++)a[i]=read();
    sort(a+1,a+n+1);
    for(i=1;i<=n;i++)
    {
        for(pos=1;pos<=i&&a[pos]*2<=a[i];pos++);//pos~i-1
        if(pos>i-1)continue;
        if(!(a[i]>a[pos]&&a[pos]>a[i]/2))continue;
        for(i2=i-1;a[i2]==a[i];i2--);i2++;
        assert(a[i2]==a[i]);
        int res=0;
        for(j=0;j<=n-i;j++)
        {
            int nowm=m-1-j-(n-i),len=i2-1-pos+1,val;
            if(nowm<=0)continue;
            val=Add(C(i-1-pos+1,nowm),P-C(i-1-i2+1,nowm));
            toAdd(res,1ull*C(n-i,j)*val%P);
        }
        for(k=1,pos2=k;k<pos;k++)
        {
            int l=k,r=i-1;
            while(l<r)
            {
                int mid=(l+r)>>1;
                if(a[k]+a[mid+1]<a[i])l=mid+1;
                else r=mid;
            }
            int mm=m-(n-i)-1,len=i-1-pos+1,len2;
            int pos3=l+1;
            len2=i-1-pos3+1;
            if(!(pos<=pos3&&pos3<=i))continue;
            int nn=n-i;
            toAdd(res,1ull*pw2[k-1]*Add(C(nn+len,mm),P-C(nn+len2,mm))%P);
        }
        toAdd(ans,P-res);
    }
    printf("%d\n",ans);
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);/**/
    prework();
    int T;read();T=read();
    while(T--)solve();
    return 0;
}
