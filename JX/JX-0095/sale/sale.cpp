#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int N=5e3+20,mod=998244353,inf=LONG_LONG_MAX/2;
int read()
{
    int x=0,f=1;
    char c=getchar();
    while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
    while(c>='0'&&c<='9'){x=(x<<1)+(x<<3)+c-'0';c=getchar();}
    return x*f;
}
void write(int x)
{
    if(x<0){putchar('-');x=-x;}
    if(x>9)write(x/10);
    putchar(x%10+'0');
}
int n,m;
struct node
{
    int a,op,id;
    double w;
}p[N];
bool cmp(node x,node y)
{
    if(x.w!=y.w)return x.w>y.w;
    else
    {
        if(x.a!=y.a)return x.a>y.a;
        else return x.id<y.id;
    }
}
void clr()
{
    for(int i=0;i<=n;i++)
    {
        p[i].w=0.0;
        p[i].op=0;
    }
}
bool cmp1(int x,int y){return x>y;}
int solve1()
{
    map<int,int>mp;
    vector<node>g;
    vector<int>q1,q2;
    int mx=0,cnt=0;
    for(int i=0;i<(1<<n);i++)
    {
        clr();g.clear();q1.clear();q2.clear();
        // while(q1.size())q1.pop();
        // while(q2.size())q2.pop();
        for(int j=0;j<n;j++)
        {
            if(i&(1<<j))
            {
                p[j].op=2;
                q2.push_back(p[j].a);
            }
            else
            {
                p[j].op=1;
                q1.push_back(p[j].a);
            }
            p[j].w=1.0*p[j].a/p[j].op;
            g.push_back(p[j]);
        }
        sort(g.begin(),g.end(),cmp);
        sort(q1.begin(),q1.end(),cmp1);
        sort(q2.begin(),q2.end(),cmp1);
        int sum=0,mm=m,ans=0;
        int mx=min((int)q2.size(),m/2);
        // cout<<"\n";
        // cout<<"size="<<q2.size()<<" "<<q1.size()<<"\n";
        // cout<<ans<<"\n";
        for(int i=0;i<=mx;i++)
        {
            int res=mm-i*2,now=0;
            // cout<<i<<" "<<res<<"\n";
            for(int j=0;j<q2.size()&&j<i;j++)now+=q2[j];
            for(int j=0;j<q1.size()&&j<res;j++)now+=q1[j];
            ans=max(ans,now);
        }
        mm=m;
        for(auto v:g)
        {
            if(mm>=v.op)
            {
                sum+=v.a;
                mm-=v.op;
            }
        }
        // cout<<(sum>ans)<<" "<<sum<<" "<<ans<<"\n";
        if(sum==ans)cnt++;
    }
    return cnt%mod;
}
void solve()
{
    cin>>n>>m;
    for(int i=0;i<n;i++)cin>>p[i].a,p[i].id=i;
    if(n<=20)cout<<solve1()<<"\n";
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int frz=read(),QwQ=read();
    while(QwQ--)solve();
    // solve();
    return 0;
}