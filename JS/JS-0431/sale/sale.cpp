#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a[5005],zy[5005],ny[5005],ppp[5005];
const long long md=998244353;
class d
{
public:
    bool operator () (long long hhh,long long hhu)
    {
        return hhh>hhu;
    }
}dddd;
long long pw(long long h,long long pww)
{
    if(pww==1) return h;
    long long uu=pw(h,pww/2);
    uu=uu*uu;uu=uu%md;
    if(pww%2) uu=(uu*h)%md;
    return uu;
}
int stt(int lft,int rgt,long long aaa)
{
    if(lft==rgt)
    {
        if(a[lft]>aaa) return lft;
        return lft-1;
    }
    int mid=(lft+rgt)>>1;
    if(a[mid]>aaa)
    {
        return stt(mid+1,rgt,aaa);
    }
    if(lft==mid) return lft-1;
    return stt(lft,mid-1,aaa);
}
int fg(int lft,int rgt,long long aaa)
{
    if(lft==rgt)
    {
        if(a[lft]<=aaa) return lft;
        return lft+1;
    }
    int mid=(lft+rgt)>>1;
    if(a[mid]<=aaa)
    {
        if(lft==mid) return lft;
        return fg(lft,mid-1,aaa);
    }
    return fg(mid+1,rgt,aaa);
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    zy[0]=1;
    for(long long i=1;i<=5000;i++)
    {
        zy[i]=zy[i-1]*i;zy[i]=zy[i]%md;
    }
    ny[5000]=pw(zy[5000],md);
    for(long long i=4999;i>0;i--)
    {
        ny[i]=ny[i+1]*(i+1);ny[i]=ny[i]%md;
    }
    ppp[0]=1;
    for(int i=1;i<=5000;i++)
    {
        ppp[i]=ppp[i-1]*2;ppp[i]=ppp[i]%md;
    }
    ny[0]=1;
    a[0]=-1;
    while(t--)
    {
        int n,m;long long ua=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];a[i]=a[i]*2;
        }
        cout<<ppp[n]<<endl;
    }
    return 0;
}
