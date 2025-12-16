#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=2e5+10;
int n;
ll m,cnt,ans;
ll vis[N];
struct node{
    ll co,num,id;
    double xjb;
}candy[N];
bool cmp(node a,node b)
{
    //if(a.xjb==b.xjb) return a.num<b.num;
    return a.xjb<b.xjb;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++)
    {
        int x,y;
        scanf("%d%d",&x,&y);
        candy[++cnt]=(node){x,1,i,x*1.0};
        candy[++cnt]=(node){x+y,2,i,(double)(1.0*x+y)/2.0};
    }
    sort(candy+1,candy+1+cnt,cmp);
    /*
    for(int i=1;i<=cnt;i++)
    {
        cout<<candy[i].co<<" "<<candy[i].num<<" "<<candy[i].id<<endl;
    }
    */
    for(int i=1;i<=n;i++)
    {
        if(candy[i].num==2)
        {
            if(vis[candy[i].id])
            {
                m+=vis[candy[i].id];
                ans--;
            }
            ll t=m/candy[i].co;
            ans+=2*t;
            m-=t*candy[i].co;
            if(vis[candy[i].id] && m>=vis[candy[i].id])
            {
                m-=vis[candy[i].id];
                ans++;
            }
            vis[candy[i].id]=-1;
            //cout<<m<<" "<<ans<<endl;
        }
        else
        {
            if(m<candy[i].co) continue;
            ans++;
            m-=candy[i].co;
            vis[candy[i].id]=candy[i].co;
            //cout<<m<<" "<<ans<<endl;
        }
    }
    printf("%lld",ans);
    return 0;
}
