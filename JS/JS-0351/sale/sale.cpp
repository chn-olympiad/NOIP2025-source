#include<bits/stdc++.h>
using namespace std;
int c,t,n,m;
int a[5010],b[30];
const int mod=998244353;
struct s_1
{
    int a,b;
    double c;
    bool operator < (const s_1 & s_2) const
    {
        if(c==s_2.c) return a<s_2.a;
        return c<s_2.c;
    }
}s_1[5010];
struct s_2
{
    int a,b;
    bool operator < (const s_2 & s_3) const
    {
        return a<s_3.a;
    }
}s_2[5010];
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>m;
        int f=0;
        for(int i=1;i<=n;i++)
        {
            scanf("%d",&a[i]);
            if(i>1&&a[i]!=a[i-1]) f=1;
        }
        if(f==0)
        {
            long long ans=1;
            for(int i=1;i<=n;i++) ans=(ans*2)%mod;
            cout<<ans<<endl;
        }
        sort(a+1,a+n+1);
        if(m>=2*n-2)
        {
            long long ans=1;
            for(int i=1;i<=n;i++) ans=(ans*2)%mod;
            if(a[2]/2<a[1]&&a[2]!=a[1]) ans=(ans-1)%mod;
            cout<<ans<<endl;
        }
        if(n<=20)
        {
            int ans=0;
            for(int i=0;i<pow(2,n);i++)
            {
                int k=i,cnt=0;
                while(k>0)
                {
                    if(k%2==0) b[++cnt]=1;
                    else b[++cnt]=2;
                    k/=2;
                }
                for(int j=cnt+1;j<=n;j++) b[j]=1;
                for(int j=1;j<=n;j++)
                {
                    s_1[j].a=a[j];
                    s_1[j].b=b[j];
                    s_1[j].c=1.0*a[j]/b[j];
                    s_2[j].a=a[j];
                    s_2[j].b=b[j];
                }
                sort(s_1+1,s_1+n+1);
                sort(s_2+1,s_2+n+1);
                int m_1=m,m_2=m,cnt1=0,cnt2=0;
                for(int j=n;j>=1;j--)
                {
                    if(m_1>=s_1[j].b)
                    {
                        cnt1+=s_1[j].a;
                        m_1-=s_1[j].b;
                    }
                }
                for(int j=n;j>=1;j--)
                {
                    if(m_2>=s_2[j].b)
                    {
                        cnt2+=s_2[j].a;
                        m_2-=s_2[j].b;
                    }
                }
                if(cnt1>=cnt2) ans++;
            }
            cout<<ans<<endl;
        }
    }
    return 0;
}
