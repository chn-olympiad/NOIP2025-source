#include<bits/stdc++.h>
using namespace std;
const int mod=998244353,N=5e3+5;
struct node
{
    int a,w,q;
}swt[N];
long long T[N],a[N],w[N];
long long ans,n,m,c,t;
bool cmp(int x,int y)
{
    return x>y;
}
bool cmp1(node x,node y)
{
    if(x.q==y.q)
    {
        return x.a>y.a;
    }
    return x.q>y.q;
}
void dfs(int x)
{
    if(x>n)
    {
        for(int i=1;i<=n;i++)
        {
            swt[i].a=a[i];
            swt[i].w=w[i];
            swt[i].q=a[i]/w[i];
        }
        sort(swt+1,swt+n+1,cmp1);
        int la=0,M=m;
        for(int i=1;i<=n;i++)
        {
            if(M>=swt[i].w)
            {
                if(swt[i].w==1)
                {
                    if(i!=1&&swt[i-1].w==2)
                    {
                        M-=swt[i].w;
                        la=0;
                        if(M==0)break;
                    }
                    if(swt[i+1].w==1||swt[i].a>=swt[i+1].a)
                    {
                        M-=swt[i].w;
                        if(M==0)break;
                    }
                    else if(swt[i+1].w==2&&M%2==0)
                    {
                        la=1;
                    }
                }
                else M-=swt[i].w;
            }
        }
        if(M>0)la=0;
        if(la==0)
        {
            ans++;
        }
        return;
    }
    w[x]=1;
    dfs(x+1);
    w[x]=2;
    dfs(x+1);
    return;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        sort(a+1,a+n+1,cmp);
        if(c==18||m<=1||m>=n*2-1)
        {
            ans=1;
            for(int i=1;i<=n;i++)
            {
                ans*=2;
                ans%=mod;
            }
            cout<<ans<<"\n";
        }
        if((c>=10&&c<=12)||c==19||c==20)
        {
            ans=1;
            if(m%2==0)
            {
                for(int i=1;i<n;i++)
                {
                    ans*=2;
                    ans%=mod;
                }
                ans+=(n/2);
                ans%=mod;
                cout<<ans<<"\n";
            }
            else
            {
                for(int i=1;i<=n;i++)
                {
                    ans*=2;
                    ans%=mod;
                }
                cout<<ans<<"\n";
            }
        }
        if(m==2&&n>10)
        {
            ans=1;
            T[0]=1;
            for(int i=1;i<n;i++)
            {
                ans*=2;
                ans%=mod;
                T[i]=ans;
            }
            int t=2;
            while(a[t]+a[t+1]>a[1])
            {
                int cnt=n-t;
                for(int i=t+1;i<=n;i++)
                {
                    if(a[t]+a[i]>a[1])
                    {
                        cnt--;
                        ans+=T[cnt];
                        ans%=mod;
                    }
                    else
                    {
                        break;
                    }
                }
                t++;
            }
            t=n;
            while(a[t]*2<a[1])
            {
                ans+=T[n-t];
                t--;
            }
            ans++;
            cout<<ans<<"\n";
        }
        else
        {
            ans=0;
            dfs(1);
            cout<<ans<<"\n";
        }
    }
    return 0;
}
/*
5 8
220765287 220765287 274559302 385102324 441530574
*/
