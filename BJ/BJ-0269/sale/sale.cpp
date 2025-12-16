#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cstring>
#include <cmath>
using namespace std;
int c,T;
long long a[100010];
bool cmp(long long x,long long y)
{
    return x>y;
}
int n,m;
struct A
{
    int x,y;
};
A p[100010];
A p2[40];
const double eps=1e-8;
const int mod=998244353;
bool cmp2(A x,A y)
{
    if(abs(1.0*x.x/x.y-1.0*y.x/y.y)>eps)return 1.0*x.x/x.y>1.0*y.x/y.y;
    return x.x>y.x;
}
long long ans=0;
long long f[40];
void dfs(int step)
{
    if(step>n)
    {
        //cout<<p[1].y<<p[1].x<<' '<<p[2].y<<p[2].x<<' '<<p[3].y<<p[3].x<<endl;
        for(int i=1;i<=n;i++)p2[i]=p[i];
        sort(p+1,p+n+1,cmp2);
        long long sum1=0,sum2=0,t1=m;
        for(int i=1;i<=n;i++)
        {
            if(t1>=p[i].y)
            {
                t1-=p[i].y;
                sum1+=p[i].x;
            }
        }
        memset(f,0,sizeof(f));
        for(int i=1;i<=n;i++)
        {
            for(int j=m;j>=p[i].y;j--)
            {
                f[j]=max(f[j],f[j-p[i].y]+p[i].x);
            }
        }
        //cout<<p[1].y<<p[1].x<<' '<<p[2].y<<p[2].x<<' '<<p[3].y<<p[3].x<<' '<<f[m]<<' '<<sum1<<endl;
        if(f[m]==sum1)ans++;
        for(int i=1;i<=n;i++)p[i]=p2[i];
        return;
    }
    p[step].y=1;
    dfs(step+1);
    p[step].y=2;
    dfs(step+1);
}
void solve1()
{
    while(T--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            p[i].x=a[i];
            p[i].y=0;
        }
        sort(a+1,a+n+1,cmp);
        dfs(1);
        cout<<ans<<endl;
        ans=0;
    }

}
long long ksm(long long x,long long y)
{
    if(y<0)return 1;
    long long ans=1;
    while(y!=0)
    {
        if(y&1==1)ans=ans*x%mod;
        x=x*x%mod;
        y>>=1;
    }
    return ans;
}
void solve2()
{
    while(T--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        cout<<ksm(2,n)<<endl;
    }

}
long long C[1010][1010];
int found(long long x)
{
    int l=1,r=n,ans=0;
    while(l<=r)
    {
        int mid=(l+r)/2;
        if(a[mid]>x)
        {
            l=mid+1;
            ans=mid;
        }
        else r=mid-1;
    }
    return ans;
}
void solve3()
{
    while(T--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        ans=0;
        sort(a+1,a+n+1,cmp);
        for(int i=1;i<=n;i++)
        {
            for(int j=i+1;j<=n;j++)
            {
                if(a[i]==a[j])continue;
                if(a[j]*2<=a[i])break;
                if(j>m)continue;

                int k1=found(a[i]/2);
                if(2*(i-1)+j-i<m-1)continue;
                int t1=m-j;
                for(int q=t1;q<=min(i-1,t1+j-i-1);q++)
                {
                    ans+=(C[i-1][t1]*ksm(2,n-k1))%mod*C[j-i-1][q-t1]%mod;
                }

                ans%=mod;
                //cout<<(C[i-1][t1]*ksm(2,n-j))<<' '<<a[i]<<' '<<a[j]<<endl;
            }
        }
        long long sum=(ksm(2,n)%mod+mod-ans%mod)%mod;
        cout<<sum<<endl;
    }

}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>T;
    C[0][0]=1;
    for(int i=1;i<=1000;i++)
    {
        C[i][0]=1;
        for(int j=1;j<=i;j++)
        {
            C[i][j]=C[i-1][j]+C[i-1][j-1];
            C[i][j]%=mod;
            //cout<<C[i][j]<<' ';
        }
        //cout<<endl;
    }
    if(c<=5)
    {
        //cout<<ksm(2,10);
        solve1();
        return 0;
    }
    else if(c==18)
    {
        solve2();
        return 0;
    }
    else
    {
        solve3();
        return 0;
    }
}