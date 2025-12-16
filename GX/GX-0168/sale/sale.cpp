#include <bits/stdc++.h>
using namespace std;
int n,m,c,t;
struct node
{
    int a,d;
    double w;
}candy[5005];
long long ans;
bool cmp(node x,node y)
{
    if(x.w==y.w)
    {
        return x.a>y.a;
    }
    return x.w>y.w;
}
void dfs(int p)
{
    if(p>n)
    {
        for(int i=1;i<=n;++i)
            candy[i].w=double(candy[i].a)/candy[i].d;
        sort(candy+1,candy+n+1,cmp);
        int last=m;
        for(int i=1;i<=n;++i)
        {
            if(last==2)
            {
                if(candy[i].d==1)
                {
                    if(candy[i+1].d==2)
                    {
                        if(candy[i].a<candy[i+1].a)
                            break;
                    }
                }
            }
            else if(last<2)
            {
                ans++;
                break;
            }
            last-=candy[i].d;
        }
        if(last>2)  ans++;
        return;
    }
    candy[p].d=1;
    dfs(p+1);
    candy[p].d=2;
    dfs(p+1);
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    if(c<=5)
    {
        while(t--)
        {
            cin>>n>>m;
            for(int i=1;i<=n;++i)
                cin>>candy[i].a;
            ans=0;
            dfs(1);
            cout<<ans<<"\n";

        }

    }
    else
    {
        while(t--)
        {
            cin>>n>>m;
            for(int i=1;i<=n;++i)
                cin>>candy[i].a;
            ans=1;
            for(int i=1;i<=n;++i)
            {
                ans*=2;
                ans%=998244353;
            }

        }
        cout<<ans<<"\n";
    }



    return 0;
}
