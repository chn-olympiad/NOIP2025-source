#include<bits/stdc++.h>

using namespace std;

#define ll long long
#define ld long double
#define ull unsigned long long

const int N=1e4+5;
const int mod=1e9+7;
const int inf=1e9;

mt19937 rnd(time(NULL));

int n,Q;
int a[N],pre[N];
array<int,2> qr[N];
int ans[N][N];

struct segtree
{
    int id;
    int tr[N*4];

    void pushup(int p)
    {
        tr[p]=max(tr[p<<1],tr[p<<1|1]);
    }

    void build(int p,int l,int r)
    {
        if(l==r)
        {
            tr[p]=ans[id][l];
            return ;
        }
        int mid=l+r>>1;
        build(p<<1,l,mid);
        build(p<<1|1,mid+1,r);
        pushup(p);
    }

    int query(int p,int l,int r,int x,int y)
    {
        if(x<=l&&y>=r)
        {
            return tr[p];
        }
        int mid=l+r>>1,ret=-inf;
        if(x<=mid)
        {
            ret=max(ret,query(p<<1,l,mid,x,y));
        }
        if(y>mid)
        {
            ret=max(ret,query(p<<1|1,mid+1,r,x,y));
        }
        return ret;
    }
} T[N];

int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);

    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        pre[i]=pre[i-1]+a[i];
    }
    
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {
            ans[i][j]=-inf;
        }
    }
    for(int k=1;k<=n;k++)
    {
        for(int i=0;i+1<=k+1;i++)
        {
            for(int j=0;j<=n-k+1&&i+j+1<=n;j++)
            {
                if(k+j>n||k-i<1)
                {
                    continue;
                }
                // cerr<<pre[k+j]<<" "<<pre[k-i-1]<<" "<<k<<" "<<j<<"check pre\n";
                ans[k][i+j+1]=max(ans[k][i+j+1],pre[k+j]-pre[k-i-1]);
            }
        }
    }
    for(int i=1;i<=n;i++)
    {
        T[i].id=i;
        T[i].build(1,1,n);
        
    }
    cin>>Q;
    for(int i=1;i<=Q;i++)
    {
        int l,r;
        cin>>l>>r;
        uint ans=0;
        for(int j=1;j<=n;j++)
        {
            int val=T[j].query(1,1,n,l,r);
            // cerr<<l<<" "<<r<<" "<<j<<" "<<val<<"\n";
            ull dudu=1ull*j*val;
            ans=(ans^dudu);
            // cerr<<j*val<<"\n";
        }
        cout<<ans<<"\n";
    }

    return 0;
}

/*
g++ query.cpp -o query
time ./query
*/
