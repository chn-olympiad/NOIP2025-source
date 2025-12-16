#include<bits/stdc++.h>
using namespace std;
const int N=1e5+50;
long long n,m,q,ans=LLONG_MIN,ggg;
int c,T;
long long a[N];
struct candy{
    double xbi;
    long long yuan;
    long long now;
} t[N];
bool vis[N];
bool cmp(candy a,candy b)
{
    return a.xbi>b.xbi;
}
void dfs(long long m,long long yuan)
{
    ans=max(ans,yuan);
    for(int i=0;i<n;i++)
    {
        if(!vis[i])
        {
            if(t[i].now>m)
            {
                continue;
            }
            vis[i]=true;
 //           cout<<"我进去这个了"<<t[i].yuan<<endl;
            dfs(m-t[i].now,yuan+t[i].yuan);
            vis[i]=false;
        }
    }
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cout.tie(0),cin.tie(0);
    cin>>c>>T;
    while(T--)
    {
        ggg=0;
        cin>>n>>m;
        long long qian=m;
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
        }
        int u=(1<<n)-1;
        for(int i=0;i<=u;i++)
        {
            for(int w=0;w<10;w++)
            {
                if((i>>w)&1)
                {
                    t[w].xbi=1.0*a[w]/1.0;
                    t[w].yuan=a[w];
                    t[w].now=1;
                    continue;
                }
                else
                {
                    t[w].xbi=1.0*a[w]/2.0;
                    t[w].yuan=a[w];
                    t[w].now=2;
                    continue;
                }
            }

//            cout<<endl;
            sort(t,t+n,cmp);
            long long sum=0;qian=m;
            for(int i=0;i<n;i++)
            {
                if(qian>=t[i].now)
                {
                    qian-=t[i].now;
                    sum+=t[i].yuan;
                }
            }
//           cout<<sum<<' ';
            ans=LLONG_MIN;
            dfs(m,0);
 //           cout<<ans<<endl;
            if(sum==ans)
            {
                ggg++;
            }
        }
        cout<<ggg<<'\n';
    }

    return 0;
}
//显然这是一个动态规划
