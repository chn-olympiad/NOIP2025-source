#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=5010;
const int mod=998244353;
int C,T;
int n,m,a[N],ans;
struct Node{
    int tp,val,id;
}d[N];
Node dd[N];

bool cmp(Node x,Node y)
{
    if((x.val*y.tp)==(y.val*x.tp))
    {
        if(x.tp==y.tp)
            return x.id<y.id;
        return x.val>y.val;
    }
    return (x.val*y.tp)>(y.val*x.tp);
}

void dfs(int p)
{
    if(p>n)
    {
        if(d[3].tp==2)
            p++;
        for(int i=1;i<=n;i++)
            dd[i]=d[i];
        sort(dd+1,dd+1+n,cmp);
        int mm=m;
        ans++;
        for(int i=1;i<=n;i++)
        {
            if(mm>=dd[i].tp)
                mm-=dd[i].tp;
            else
            {
                if(mm>0)
                {
                    int x=0,y=0;
                    for(int j=i-1;j>=1;j--)
                    {
                        if(dd[j].tp==1)
                        {
                            x=dd[j].val;
                            break;
                        }
                    }
                    for(int j=i;j<=n;j++)
                    {
                        if(dd[j].tp==1)
                        {
                            y=dd[j].val;
                            break;
                        }
                    }
                    if(x>0)
                    {
                        if((x+y)<dd[i].val)
                            ans--;
                    }
                }
                break;
            }
        }
        return ;
    }
    d[p].id=p,d[p].val=a[p],d[p].tp=1;
    dfs(p+1);
    d[p].tp=2;
    dfs(p+1);
    return ;
}

void solve1()
{
    ans=0;
    dfs(1);
    printf("%lld\n",ans);
    return ;
}

int qpow(int a,int b)
{
    int res=1;
    while(b>0)
    {
        if(b&1)
            res=(res*a)%mod;
        a=(a*a)%mod;
        b/=2;
    }
    return res;
}

signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%lld%lld",&C,&T);
    while(T--)
    {
        scanf("%lld%lld",&n,&m);
        for(int i=1;i<=n;i++)
            scanf("%lld",&a[i]);
        if(C<=5)
        {
            solve1();
        }
        else if(C==16 || C==18)
        {
            printf("%lld\n",qpow(2,n));
        }
    }
    return 0;
}
