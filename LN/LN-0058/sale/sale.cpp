#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10,mod=998244353;

int c,t;
int n,m;
int a[N];
int dp[N];

struct node
{
    int w,id;
    double val;
    bool operator<(const node&nb) const
    {
        if(val!=nb.val) return val>nb.val;
        if(w!=nb.w) return w>nb.w;
        return id<nb.id;
    }
}wow[N],wow2[N];



int cnt;
void dfs(int x)
{
    if(x==n+1)
    {
        
        //cout<<'\n';return ;

        for(int i=1;i<=n;i++) wow[i].val=1.0*a[i]/wow[i].w,wow[i].id=i;
        for(int i=1;i<=n;i++)
        {
            wow2[i]=wow[i];
        }
        sort(wow2+1,wow2+n+1);      
        
        //for(int i=1;i<=n;i++) cout<<wow2[i].w<<' '<<wow2[i].id<<"  ";
        //cout<<'\n';
        double anss=0;
        int mm=m;
        for(int i=1;i<=n;i++)
        {
            if(mm>=wow2[i].w)
            {
                mm-=wow2[i].w;
                anss+=1.0*wow2[i].w*wow2[i].val;
            }
        }
        //cout<<anss<<' ';
        for(int i=0;i<=m;i++) dp[i]=0;

        for(int i=1;i<=n;i++)
        {
            for(int j=m;j>=1;j--)
            {
                double x=1.0*wow2[i].val*wow2[i].w;
                if(j>=wow2[i].w) dp[j]=max( (dp[j-wow2[i].w]+(int)x),(dp[j]) );
            }
        }
        //cout<<dp[m]<<'\n';

        if(dp[m]==anss) cnt++;
        return ;
    }
    wow[x].w=1;
    dfs(x+1);
    wow[x].w=2;
    dfs(x+1);
}


signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    cin>>c>>t;
    while(t--)
    {
        cin>>n>>m;
        cnt=0;
        for(int i=1;i<=n;i++) cin>>a[i];
        dfs(1);
        cout<<cnt<<'\n';
    }
    return 0;
}