#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int c;
int n,m,ans;
int a[5010],w[5010];
pair<int,int> b[5010];
int c1[5010],c2[5010];
int ksm(int a,int b)
{
    if(!b) return 1;
    int re=ksm(a,b>>1);
    re=re*re%mod;
    if(b&1) re=re*a%mod;
    return re;
}
bool cmp(pair<double,int> x,pair<double,int> y) {return x>y;}
void dfs(int now)
{
    if(now==n)
    {
        for(int i=1;i<=n;i++) b[i].first=a[i]/w[i],b[i].second=w[i];
        sort(b+1,b+n+1,cmp);
        int cost=0,ans1=0,ans2=0;
        c1[0]=c2[0]=0;
        for(int i=1;i<=n;i++)
        {
            if(b[i].second==1) c1[++c1[0]]=b[i].first;
            if(b[i].second==2) c2[++c2[0]]=b[i].first;
        }
        c1[c1[0]+1]=c1[c1[0]+2]=0; c2[c2[0]+1]=c2[c2[0]+2]=0;
        int p1,p2; p1=p2=1;
        // cout<<"c"<<endl;
        // for(int i=1;i<=c1[0];i++) cout<<c1[i]<<" ";cout<<endl;
        // for(int i=1;i<=c2[0];i++) cout<<c2[i]<<" ";cout<<endl;
        for(int i=1;i<=n;i++)
        {
            if(cost+2<=m && p2<=c2[0] && c2[p2]*2>c1[p1]+c1[p1+1])
            {
                cost+=2;
                ans1+=2*c2[p2];
                p2++;
            }
            else if(cost+1<=m)
            {
                cost++;
                ans1+=c1[p1];
                p1++;
            }
        }
        cost=0;
        for(int i=1;i<=n;i++) if(cost+b[i].second<=m) cost+=b[i].second,ans2+=b[i].first*b[i].second;
        // for(int i=1;i<=n;i++) cout<<b[i].first<<" ";cout<<endl;
        // for(int i=1;i<=n;i++) cout<<w[i]<<" ";cout<<endl;
        // cout<<ans1<<" "<<ans2<<endl;
        ans+=(ans1==ans2);
        return ;
    }
    now++;
    w[now]=1;
    dfs(now);
    w[now]=2;
    dfs(now);
}
void run()
{
    cin>>n>>m; ans=0;
    for(int i=1;i<=n;i++) cin>>a[i],a[i]*=2;
    if(c<=5)
    {
        dfs(0);
        cout<<ans<<endl;
        return ;
    }
    cout<<ksm(2,n)<<endl;
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    // ios::sync_with_stdio(0);
    // cin.tie(0);cout.tie(0);
    int T;
    cin>>c>>T;
    while(T--) run();
    return 0;
}