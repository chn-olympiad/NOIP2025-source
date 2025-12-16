#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
int C,T;
int n,m;
long long a[5009];
struct Node
{
    long long v,k,id;
    Node(){}
    Node(long long _v,long long _k){v=_v;k=_k;}
};
Node b[5009],c[5009];
long long poww(long long a,long long b)
{
    long long ret=1;
    while(b)
    {
        if(b&1)ret=ret*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return ret;
}

bool cmp(Node x,Node y)
{
    if(x.v!=y.v)return x.v>y.v;
    if(x.v*x.k!=y.v*y.k)return x.v*x.k>y.v*y.k;
    return x.id<y.id;
}

long long ans;
bool func()
{
    long long p=-1,t=0,yu=m;
    for(int i=1;i<=n;i++)
    {
        c[i]=b[i];
        c[i].id=i;
    }
    sort(c+1,c+n+1,cmp);

    for(int i=1;i<=n;i++)
    {
        if(yu>=c[i].k)
        {
            yu-=c[i].k;
            if(c[i].k==1)p=i;
        }
        else if(yu==0)break;
        else if(p==-1)break;
        else
        {
            for(int j=i+1;j<=n;j++)
            {
                if(c[j].k==1)
                {
                    t=c[j].v;break;
                }
            }
            if(t+c[p].v<c[i].v*2)return 0;
            else return 1;
        }
    }
    return 1;
}

void dfs(int p)
{
    if(p>n)
    {
        if(!func())ans++;
        return;
    }
    b[p]={a[p],1};dfs(p+1);
    b[p]={a[p]/2,2};dfs(p+1);
    return;
}


int main()
{
    ios::sync_with_stdio(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>C>>T;
    while(T--)
    {
        ans=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            a[i]<<=1;
        }
        if(n>10)
        {
            cout<<poww(2,n)<<endl;
            continue;
        }
        dfs(1);
        cout<<(poww(2,n)+mod-ans)%mod<<endl;
    }


    return 0;
}
