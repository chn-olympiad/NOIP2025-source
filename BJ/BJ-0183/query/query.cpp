#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
const int N=5e4+10;
int n,Q,a[N],s[N],b[N];
struct Node
{
    int l,r,w;
};
ull yihuo(ull x,ull y)
{
    ull z=0,w=1;
    while(x>0||y>0)
    {
        if((x&1)!=(y&1))
        {
            z+=w;
        }
        w*=2;
        x/=2,y/=2;
    }
    return z;
}
signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    //cin>>n;
    scanf("%lld",&n);
    for(int i=1;i<=n;i++)
    {
        //cin>>a[i];
        scanf("%lld",&a[i]);
        s[i]=s[i-1]+a[i];
    }
    //cin>>Q;
    scanf("%lld",&Q);
    while(Q--)
    {
        int x,y;
        //cin>>x>>y;
        scanf("%lld%lld",&x,&y);
        deque<Node>q[N];
        /*
        for(int i=x;i<min(y,n+1);i++)
        {
            while(!q[i].empty()&&q[i].back().w<s[i])
            {
                q[i].pop_back();
            }
            q[i].push_back((Node){1,i,s[i]});
        }
        */
        memset(b,-0x3f,sizeof(b));
        for(int i=1;i<=n;++i)
        {
            for(int j=x;j<=y;++j)
            {
                while(!q[j].empty()&&q[j].front().r<i)
                {
                    q[j].pop_front();
                }
            }
            for(int j=i+x-1;j<=i+y-1;++j)
            {
                while(!q[j-i+1].empty()&&q[j-i+1].back().w<=s[j]-s[i-1])
                {
                    q[j-i+1].pop_back();
                }
                if(j<=n)
                {
                    q[j-i+1].push_back((Node){i,j,s[j]-s[i-1]});
                }
                //cout<<i<<"  "<<j-i+1<<" "<<q[j-i+1].front().w<<"\n";
                b[i]=max(b[i],q[j-i+1].front().w);
            }
            //cout<<"\n";
        }
        /*
        for(int i=1;i<=n;i++)
        {
            cout<<b[i]<<" ";
        }
        cout<<"\n";*/
        //cout<<"\n\n";
        ull ans=0;
        for(int i=1;i<=n;i++)
        {
            ull x=b[i];x*=i;
            //cout<<x<<" ";
            ans=yihuo(ans,x);
        }
        //cout<<ans<<"\n";
        printf("%llu\n",ans);
    }
    //cout<<(double)clock()/CLOCKS_PER_SEC;
    return 0;
}