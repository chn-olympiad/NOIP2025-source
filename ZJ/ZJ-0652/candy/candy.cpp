#include<bits/stdc++.h>
using namespace std;
#define int long long
constexpr int maxn=1e5+10;
constexpr int inf=LONG_LONG_MAX>>1;
int n,m;
int x[maxn],y[maxn];
int sum=inf;
typedef struct node
{
    int w,id;
    node (int a,int b)
    {
        this->w=a;
        this->id=b;
    }
    bool operator<(const node &other)const
    {
        return this->w>other.w;
    }
} node;
priority_queue<node> dq1;
void solve()
{
    int ans=0;
    while(m>0)
    {
        bool flag=true;
        int u=dq1.top().w;
        int i=dq1.top().id;
        dq1.pop();
        if(m<u)
        {
            break;
        }
        int v=dq1.top().w;
        int ii=dq1.top().id;
       // printf("%lld %lld %lld\n",u,v,s);
        if(u+v>=sum&&m>=sum)
        {
           // printf("!\n");
            flag=false;
            int k=m/sum;
            m-=(sum*k);
            ans+=(2*k);
            dq1.push({u,i});
        }
        else if(m>=(u+v))
        {
            //printf("?\n");
            flag=false;
            m-=(u+v);
            ans+=2;
            dq1.pop();
        }
        else if(m>=u)
        {
            //printf(".\n");
            flag=false;
            ans+=1;
            m-=u;
        }
        if(flag)
        {
            break;
        }
    }
    printf("%lld\n",ans);
}
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i=1; i<=n; ++i)
    {
        scanf("%lld%lld",x+i,y+i);
        sum=min(sum,x[i]+y[i]);
        dq1.push({x[i],i});
    }
    solve();
    return 0;
}
