#include<bits/stdc++.h>
#define int long long
#define N 50005
#define M 25
using namespace std;
int n,q,a[N],s[N],lg[N],ma[M][N],mi[M][N],ans[N],tmp[N];
void print()
{
    unsigned long long ret=0;
    for(int i=1;i<=n;i++)
    {
        unsigned long long x=ans[i]*i;
        ret^=x;
    }
    printf("%llu\n",ret);
    // for(int i=1;i<=n;i++)
    //     printf("%lld ",ans[i]);
    // printf("\n");
}
int qmx(int L,int R)
{
    int i=lg[R-L+1];
    return max(ma[i][L],ma[i][R-(1<<i)+1]);
}
int qmi(int L,int R)
{
    int i=lg[R-L+1];
    return min(mi[i][L],mi[i][R-(1<<i)+1]);
}
void work(int L,int R,int l,int r)
{
    if(R-L+1<l) return ;
    for(int i=L;i<=R;i++)
        tmp[i]=ans[0];
    int mid=(L+R)>>1;
    for(int i=mid;i>=L&&i+r-1>mid;i--)
    {
        int ll=max(l,mid+2-i),rr=min(r,R+1-i);
        if(ll>rr) continue;
        tmp[i]=qmx(i+ll-1,i+rr-1)-s[i-1];
    }
    for(int i=mid+1;i<=R&&i-r+1<=mid;i++)
    {
        int ll=max(l,i-mid+1),rr=min(r,i-L+1);
        if(ll>rr) continue;
        tmp[i]=s[i]-qmi(i-rr,i-ll);
    }
    for(int i=L+1;i<=mid;i++)
        tmp[i]=max(tmp[i],tmp[i-1]);
    for(int i=R-1;i>mid;i--)
        tmp[i]=max(tmp[i],tmp[i+1]);
    for(int i=L;i<=R;i++)
        ans[i]=max(ans[i],tmp[i]);
    work(L,mid,l,r);
    work(mid+1,R,l,r);
}
signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%lld",&n);
    lg[1]=0;
    for(int i=2;i<=n;i++)
        lg[i]=lg[i/2]+1;
    for(int i=1;i<=n;i++)
        scanf("%lld",&a[i]),s[i]=s[i-1]+a[i];
    for(int i=0;i<=n;i++)
        ma[0][i]=mi[0][i]=s[i];
    for(int i=1;i<=20;i++)
        for(int j=0;j+(1<<i)-1<=n;j++)
            ma[i][j]=max(ma[i-1][j],ma[i-1][j+(1<<(i-1))]),
            mi[i][j]=min(mi[i-1][j],mi[i-1][j+(1<<(i-1))]);
    scanf("%lld",&q);
    for(int i=1;i<=q;i++)
    {
        int x,y;
        scanf("%lld%lld",&x,&y);
        memset(ans,-0x3f,sizeof(ans));
        if(x==1)
        {
            x++;
            for(int i=1;i<=n;i++)
                ans[i]=a[i];
            if(y==1)
            {
                print();
                continue;
            }
        }
        work(1,n,x,y);
        print();
    }
    return 0;
}