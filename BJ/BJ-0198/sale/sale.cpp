#include<bits/stdc++.h>
const int mod=998244353;
using namespace std;
long long ch[10005],inv[10005];
long long q_p(long long a,int b)
{
    long long ans=1;
    while(b)
    {
        if(b&1) ans=ans*a%mod;
        a=a*a%mod,b>>=1;
    }
    return ans;
}
long long p[10005];
inline long long cal(int n,int m)
{
    if(m<0||m>n) return 0;
    return ch[n]*inv[m]%mod*inv[n-m]%mod;
}
struct node
{
    int a,id;
}a[5005];
bool cmp(node x,node y)
{
    if(x.a==y.a) return x.id<y.id;
    else return x.a>y.a;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    p[0]=ch[0]=1;
    for(int i=1;i<=1e4;i++)
    {
        p[i]=p[i-1]*2%mod;
        ch[i]=ch[i-1]*i%mod;
    }
    inv[10000]=q_p(ch[10000],mod-2);
    for(int i=1e4-1;i>=0;i--)
        inv[i]=inv[i+1]*(i+1)%mod;
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        int n,m;
        cin>>n>>m;
        long long ans=p[n];
        for(int i=1;i<=n;i++)
        {
            cin>>a[i].a;
            a[i].id=i;
        }
        sort(a+1,a+n+1,cmp);
        for(int i=1,j=0;i<=n;i++)
        {
            while(a[j+1].a>=2*a[i].a)
                j++;
            int x=j;
            for(int k=i+1,j2=j;k<=n+1;k++)
            {
                while(a[j2+1].a>a[i].a+a[k].a)
                    j2++;
                int y1=i-1-j,y2=i-1-j2;
                long long c1,c2;
                if(k<=n) c1=c2=p[n-k];
                else c1=c2=1;
                if(x+y1>=m-2) c1=c1*cal(x+y1,y1-(x+y1-m+2))%mod;
                else c1=c1*cal(x+y1,x-(m-2-x-y1))%mod;
                if(x+y2>=m-2-j2+j) c2=c2*cal(x+y2,y2-(x+y2-m+2+j2-j))%mod;
                else c2=c2*cal(x+y2,x-(m-2-j2+j-x-y2))%mod;
                ans-=(c1-c2);
            }
            long long an0=1,an1=0;
            for(int k=m-j,j2=i-1-j;k>3;k--)
            {
                int c=cal(j,m-k-j);
                if(!c) continue;
                while(j2-1>(k-1-(i-1-j-j2+1))/2&&(k-1-(i-1-j-j2+1))>=3)
                {
                    j2--;
                    if((i-1-j-j2)&1)
                    {
                        an1+=cal(i-1-j,j2);
                        if(an1>mod) an1-=mod;
                    }
                    else
                    {
                        an0+=cal(i-1-j,j2);
                        if(an0>mod) an0-=mod;
                    }
                }
                while((k-1-(i-1-j-j2))<3)
                {
                    if((i-1-j-j2)&1)
                    {
                        an1-=cal(i-1-j,j2);
                        if(an1<0) an1+=mod;
                    }
                    else
                    {
                        an0-=cal(i-1-j,j2);
                        if(an0<0) an0+=mod;
                    }
                    j2++;
                }
                if(j2>(k-1-(i-1-j-j2))/2)
                {
                    if(k&1) ans-=an1*c%mod;
                    else ans-=an0*c%mod;
                }
            }
        }
        ans%=mod;
        if(ans<0) ans+=mod;
        cout<<ans<<"\n";
    }
    return 0;
}
