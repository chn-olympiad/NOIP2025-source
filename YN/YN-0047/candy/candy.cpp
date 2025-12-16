#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5;
struct candy
{
    int x,y,s;
}a[N];
struct node{int num,ind,typ;};
bool vis[N];
vector<node> v0,v1,v2;
bool cmp(node x,node y)
{
    if(x.num==y.num) return x.ind<y.ind;
    return x.num<y.num;
}
long long sum=0;
int ans=0;
int f[10005];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,m;
    bool A=1;
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].x>>a[i].y;
        a[i].s=a[i].x+a[i].y;
        v1.push_back({a[i].x*2,i,1});
        v1.push_back({a[i].s,i,3});
        v2.push_back({a[i].y,i,1});
        v0.push_back({a[i].x,i,1});
        if(a[i].x!=a[i].y) A=0;
//        v2.push_back({a[i].s,i,3});
    }
    if(A)
    {
        for(int t=1;t<=m;t++)
        {
            for(int i=1;i<=n;i++)
            {
                if(t-a[i].x<0) continue;
                f[t]=max(f[t],f[t-a[i].x]+1);
            }
        }
        cout<<f[m]<<endl;
        return 0;
    }
    sort(v0.begin(),v0.end(),cmp);
    sort(v1.begin(),v1.end(),cmp);
    sort(v2.begin(),v2.end(),cmp);
    for(auto it:v1)
    {
        if(it.typ==1 && !vis[it.ind]) sum+=it.num/2,vis[it.ind]=1,ans++;
        else if(it.typ==3)
        {
            bool jud=1;
            while(sum+it.num<=m)
            {
                sum+=it.num;
                ans+=2;
                jud=0;
            }
            if(sum==m)
            {
                cout<<ans<<endl;
                return 0;
            }
            else
            {
                int dp[m-sum+5];
                if(!jud) sum-=it.num,ans-=2;
                fill(dp,dp+m-sum+5,ans);
                int beg=sum;
                for(ll t=beg+1;t<=m;t++)
                {
                    for(int i=1;i<=n;i++)
                    {
                        if(!vis[v0[i].ind] && t-beg-v0[i].num>=0)
                            dp[t-beg]=max(dp[t-beg],dp[t-beg-v0[i].num]+1),vis[v0[i].ind]=!vis[v0[i].ind];
                    }
                    for(int i=1;i<=n;i++)
                    {
                        if(vis[v2[i].ind] && t-beg-v2[i].num>=0)
                            dp[t-beg]=max(dp[t-beg],dp[t-beg-v2[i].num]+1),vis[v2[i].ind]=!vis[v2[i].ind];
                    }
                }
                cout<<dp[m]<<endl;
            }
        }
    }
    return 0;
}
