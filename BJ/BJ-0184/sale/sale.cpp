#include<iostream>
#include<algorithm>
using namespace std;
struct candy
{
    int r,w;
    double b,a;
}c[5005];
bool cmp1(candy x,candy y)
{
    return x.a>y.a;
}
bool cmp2(candy x,candy y)
{
    return x.b>y.b;
    return x.a>y.a;
    return x.r<y.r;
}
int n,m;long long ans=1,ans1=1;
double dp[30][15];
void f(int p)
{
    if(p==ans1)
    {
        int m1=m,cnt1=0;
        sort(c+1,c+n+1,cmp2);
        for(int i=1;i<=n;i++)
        {
            if(m>=c[i].w)
            {
                cnt1+=c[i].a;
                m-=c[i].w;
            }
        }
        for(int i=1;i<=n;i++)
        {
            for(int j=1;j<=m1;j++)
            {
                if(j>=c[i].w)
                {
                    dp[i][j]=max(dp[i-1][j-c[i].w]+c[i].a,dp[i-1][j]);
                }
                else
                {
                    dp[i][j]=dp[i-1][j];
                }
            }
        }
        if(dp[n][m]!=cnt1)
        {
            ans--;
        }
        return;
    }
    c[p].w=1;
    c[p].b=c[p].a/c[p].w;
    f(p+1);
    c[p].w=2;
    c[p].b=c[p].a/c[p].w;
    f(p+1);
    return;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int C,t;
    cin>>C>>t;
    for(int i=1;i<=t;i++)
    {
        cin>>n>>m;
        bool flag=1;ans=1;
        for(int j=1;j<=n;j++)
        {
            cin>>c[j].a;
            c[j].r=j;
            if(j!=1&&c[j].a!=c[j-1].a)
            {
                flag=0;
            }
        }
        for(int j=1;j<=n;j++)
        {
            ans*=2;
            ans%=998244353;
        }
        if(flag==1)
        {
            cout<<ans<<endl;
        }
        else if(m==2)
        {
            //2
            sort(c+1,c+n+1,cmp1);
            for(int j=2;j<n;j++)
            {
                if(c[j].a>c[1].a/2)
                {
                    long long tmp=1;
                    for(int k=j+1;k<=n;k++)
                    {
                        if(c[k].a<c[1].a/2&&c[k].a+c[j].a<c[1].a)
                        {
                            for(int l=n;l>=k;l--)
                            {
                                tmp*=2;
                                tmp%=998244353;
                            }
                            break;
                        }
                    }
                    ans=((ans+998244353)-tmp)%998244353;
                }
                else
                {
                    break;
                }
            }
            cout<<ans<<endl;
        }
        else if(n<=10)
        {
            ans1=1;
            for(int j=1;j<=n;j++)
            {
                ans1*=2;
            }
            ans=ans1;
            f(0);
            cout<<ans<<endl;
        }
    }
    return 0;
}
