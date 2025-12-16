#include<bits/stdc++.h>
using namespace std;
#define f first
#define s second
pair<long long,long long>p[100005];
long long mps,mpmp,m,ans;
int n;
int main()
{
    //long long file memory
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    mps=100000000000007;
    for(int i=1;i<=n;i++)
    {
        cin>>p[i].f>>p[i].s;
        mps=min(mps,p[i].f+p[i].s);
        //mps=min(mps,p[i].f);
    }
    //cerr<<mps;
    for(int i=1;i<=n;i++)
    {
        if(p[i].f+p[i].s==mps)
        {
            mpmp=max(mpmp,min(p[i].f,p[i].s*3/2+p[i].f/3));
        }
    }
    //cerr<<mpmp;
    sort(p+1,p+n+1);
    for(int i=1;i<=n;i++)
    {
        if(p[i].f<mpmp)
        {
            if(m>=p[i].f)
            {
                m-=p[i].f;
                ans++;
            }
            else
            {
                cout<<ans;
                return 0;
            }
        }
        else
        {
            break;
        }
    }
    ans+=m/mps*2;
    m%=mps;
    for(int i=1;i<=n;i++)
    {
        if(p[i].f>=mpmp)
        {
            if(m>=p[i].f)
            {
                m-=p[i].f;
                ans++;
            }
            else
            {
                cout<<ans;
                return 0;
            }
        }
    }
    cout<<ans;
    return 0;
}
/*phigros lian dong cytusII!!hydra AT 17.1 made my rks increase 0.01 I'm so thankful*/
