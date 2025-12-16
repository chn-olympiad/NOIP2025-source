#include<bits/stdc++.h>
using namespace std;

const int N=5005;

struct Node
{
    int id,a,w;
    double v;
    bool operator<(const Node& other)const
    {
        if(v!=other.v)return v>other.v;
        if(a!=other.a)return a>other.a;
        return id<other.id;
    }
};

int c,t;
int n,m;
int a[N];
int vis[N];
Node b[N];

int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--)
    {
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++)
            scanf("%d",&a[i]);
        int cnt=0;
        int maxn=0;
        for(int i=0;i<(1<<n);i++)
        {
            for(int j=0;j<n;j++)
                vis[n-j]=i&(1<<j);
            for(int j=1;j<=n;j++)
                b[j]={j,a[j],vis[j]+1,a[j]*1.0/(vis[j]+1)};
            sort(b+1,b+n+1);
            int mm=m;
            int ans=0;
            for(int j=1;j<=n;j++)
            {
                if(b[j].w<=mm)
                {
                    mm-=b[j].w;
                    ans+=b[j].a;
                }
            }
            if(ans>=maxn)
            {
                maxn=ans;
                cnt=1;
            }
            else
            {
                cnt++;
            }
        }
        printf("%d\n",cnt);
    }
    return 0;
}
