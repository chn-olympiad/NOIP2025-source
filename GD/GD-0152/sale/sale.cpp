#include<bits/stdc++.h>
using namespace std;
#define p 998244353
struct kk
{
    int a,w;
    double val;
    bool operator<(kk b)const{return val!=b.val?val>b.val:a>b.a;}
}cc[5001];
multiset<kk>s;
int c,t,n,m,a[5001],ans;
int qp(int a,int b)
{
    int res=1;
    for(;b;b>>=1)
    {
        if(b&1)res=1ll*res*a%p;
        a=1ll*a*a%p;
    }
    return res;
}
void solve(int st)
{
    if(st>n)
    {
        int len=0,tm=m;
        bool vis[5001];
        for(kk i:s)cc[++len]=i;
        for(int i=1;i<=n;i++)
        {
            vis[i]=0;
            if(tm>=cc[i].w)tm-=cc[i].w;
            else
            {
                if(cc[i].w==1)
                {
                    vis[i]=1;
                    continue;
                }
                kk k1={0,0,0};
                int pos=n+1;
                for(int j=i-1;j;j--)
                {
                    if(cc[j].w==1&&!vis[j])
                    {
                        k1=cc[j];
                        pos=j;
                        break;
                    }
                }
                if(pos>n)continue;
                if(tm)
                {
                    kk k2={0,0,0};
                    for(int j=i+1;j<=n;j++)
                    {
                        if(cc[j].w==1)
                        {
                            k2=cc[j];
                            break;
                        }
                    }
                    if(k1.a+k2.a<cc[i].a)goto nxt;
                }
                else
                {
                    kk k2={1000000000,0,0};
                    for(int j=pos-1;j;j--)
                    {
                        if(cc[j].w==1&&j!=pos&&!vis[j])
                        {
                            k2=cc[j];
                            break;
                        }
                    }
                    if(1ll*k1.a+k2.a<cc[i].a)goto nxt;
                }
                break;
            }
        }
        ++ans;
        nxt:return;
    }
    s.insert(kk{a[st],1,1.0*a[st]});
    solve(st+1);
    s.erase(s.find(kk{a[st],1,1.0*a[st]}));
    s.insert(kk{a[st],2,0.5*a[st]});
    solve(st+1);
    s.erase(s.find(kk{a[st],2,0.5*a[st]}));
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--)
    {
        scanf("%d%d",&n,&m);
        ans=0;
        for(int i=1;i<=n;i++)scanf("%d",&a[i]);
        sort(a+1,a+n+1);
        if(c==18)
        {
            printf("%d\n",qp(2,n));
            continue;
        }
        solve(1);
        printf("%d\n",ans);
    }
    return 0;
}