#include<bits/stdc++.h>
#define faster ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
#define int long long
using namespace std;
const int N=5e3+5,mod=998244353;
struct node
{
    int w,a;
}fl[N];
int n,T,cs,w[N],m,a[N],w1[N],w2[N],l1,l2,ans,jur,sm,shell,sum[N],cnt;
int f2[N];
bool cmp(int a,int b)
{
    return a>b;
}
bool pmc(node a,node b)
{
    if(a.w==b.w)
    {
        return a.a>b.a;
    }
    return a.w>b.w;
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    faster;
    cin >> cs >> T;
    while(T--)
    {
        cnt=0;
        cin >> n >> m;
        for(int i=1;i<=n;i++)
        {
            cin >> w[i];
        }
        sort(w+1,w+n+1,cmp);
        if(n>10)
        {
            f2[0]=1;
            for(int i=1;i<=n;i++)
            {
                f2[i]=f2[i-1]*2%mod;
            }
            if(m==2)
            {
                cnt=f2[n-1];
                for(int i=2;i<=n;i++)
                {
                    int t=0,c=1;
                    for(int j=i+1;j<=n;j++)
                    {
                        if(a[i]+a[j]<a[1])
                        {
                            break;
                        }
                        t=(t+f2[n-i-c])%mod;
                        c++;
                    }
                    cnt=(cnt+t)%mod;
                }
            }
            else
            {
                cnt=f2[n];
            }
            cout << cnt << '\n';
            continue;
        }
        for(int sta=0;sta<(1<<n);sta++)
        {
            l1=l2=0;
            for(int i=1;i<=n;i++)
            {
                a[i]=(sta&(1<<i-1))?2:1;
                if(a[i]==1)
                {
                    w1[++l1]=w[i];
                    sum[l1]=sum[l1-1]+w[i];
                }
                else
                {
                    w2[++l2]=w[i];
                }
                fl[i].w=w[i]*(3-a[i]);
                fl[i].a=a[i];
            }
            ans=sum[min(l1,m)];sm=0;
            for(int i=1;i<=l2;i++)
            {
                sm+=w2[i];
                if(2*i<=m)
                {
                    ans=max(ans,sum[min(l1,m-2*i)]+sm);
                }
            }
            jur=0;shell=m;
            sort(fl+1,fl+n+1,pmc);
            for(int i=1;i<=n;i++)
            {
                // cout << fl[i].a <<'!';
                if(fl[i].a<=shell)
                {
                    shell-=fl[i].a;
                    jur+=(fl[i].w/(3-fl[i].a));
                }
            }
            // cout << ans <<' '<< jur <<'\n';
            if(ans==jur)
            {
                cnt++;
            }
            // else
            // {
            //     for(int i=1;i<=n;i++)
            //     {
            //         cout << a[i] <<' ';
            //     }
            //     cout << '\n';
            // }
        }
        cout << cnt <<'\n';
    }
    return 0;
}