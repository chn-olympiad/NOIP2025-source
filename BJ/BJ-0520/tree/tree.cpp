#include<iostream>
#include<vector>
using namespace std;
int t,n,m;
const int nr=8010,mr=810;
vector<int>v[nr];
int mex(int x)
{
    for(int i=0;i<n;i++)
        if(!((x>>i)&1))return i;
    return n;
}
int a[nr];
int f[nr];
int ans,sum;
void calc(int x,int last)
{
    f[x]=(1<<a[x]);
    for(auto y:v[x])
    {
        calc(y,x);
        f[x]|=f[y];
    }
    sum+=mex(f[x]);
}
void dfs(int x)
{
    if(x>n)
    {
        sum=0;
        calc(1,0);
        ans=max(ans,sum);
        return;
    }
    for(int i=0;i<n;i++)
    {
        a[x]=i;
        dfs(x+1);
    }
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>t;
    while(t--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)v[i].clear();
        for(int i=2;i<=n;i++)
        {
            int x;
            cin>>x;
            v[x].push_back(i);
        }
        if(n<=7)
        {
            ans=0;
            dfs(1);
            cout<<ans<<'\n';
        }
    }
    return 0;
}
