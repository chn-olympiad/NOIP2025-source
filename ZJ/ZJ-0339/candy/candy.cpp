#include <bits/stdc++.h>
#define int long long
using namespace std;
constexpr int maxn = 1e5+10;
constexpr int INF = 0x3f3f3f3f3f3f3f3f;
void read(int &);

typedef struct node
{
    int w,op,id;
    node(int x,int y,int z):w(x),op(y),id(z){}
    bool operator<(const node& x)const
    {
        return w>x.w;
    }
}node;

priority_queue<node> pq;
// node nodes[maxn];
int wi[maxn][2];
// int w2[maxn];

signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    int n,m;
    read(n);
    read(m);

    int midb=INF;
    for(int i=1;i<=n;++i)
    {
        read(wi[i][0]);
        read(wi[i][1]);
        midb=min(midb,wi[i][0]+wi[i][1]);
        pq.emplace(wi[i][0],0,i);
    }
    // sort(w1+1,w1+1+n);
    int ans=0;
    while(m>0)
    {
        int w=0;
        w+=pq.top().w;
        node tmp1=pq.top();
        pq.pop();
        w+=pq.top().w;
        node tmp2=pq.top();
        pq.pop();
        if(w<midb && w<=m)
        {
            ans+=2;
            m-=w;
            // swap()
            pq.emplace(wi[tmp1.id][1^tmp1.op],1^tmp1.op,tmp1.id);
            pq.emplace(wi[tmp2.id][1^tmp2.op],1^tmp2.op,tmp2.id);
        }
        else
        {
            pq.emplace(tmp1);
            pq.emplace(tmp2);
            break;
        }
    }

    ans+=m/midb*2;
    // mi de jiou
    m%=midb;

//    printf("%lld %lld\n",m,midb);
//    for(int i=1;i<=10;++i)
//    {
//        printf("%lld\n",pq.top().w);
//        pq.pop();
//    }

    while(m>0)
    {
        int w=pq.top().w;
        node tmp=pq.top();
        pq.pop();
        if(w<=m)
        {
            m-=w;
            ++ans;
            pq.emplace(wi[tmp.id][1^tmp.op],1^tmp.op,tmp.id);
        }
        else
        {
            break;
        }
    }
    printf("%lld\n",ans);

    return 0;
}








void read(int &x)
{
    x=0;
    int f=1;
    signed c=getchar_unlocked();
    while(!isdigit(c))
    {
        if(c=='-')
        {
            f=-1;
        }
        c=getchar_unlocked();
    }
    while(isdigit(c))
    {
        x=(x<<1)+(x<<3)+(c^48);
        c=getchar_unlocked();
    }
    x*=f;
}
