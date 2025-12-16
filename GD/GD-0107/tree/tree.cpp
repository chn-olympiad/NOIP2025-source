#include <algorithm>
#include <fstream>
#include <vector>
#include <string>
#include <bitset>
#include <array>
#include <set>
#include <map>

using namespace std;

#define fori(i,a,b) for(int i=(a);i<=(b);i++)
#define fori0(i,a,b) for(int i=(a);i<(b);i++)
#define ford(i,a,b) for(int i=(a);i>=(b);i--)
#define rgall(a) (a).begin(),(a).end()
#define rgany(a,l,r) (a).begin()+(l),(a).begin()+(r)
#define rgcnt(a,n) rgany(a,0,n)
#define rgo1(a,n) rgany(a,1,n+1)
#define fr first
#define sc second

ifstream cin("tree.in");
ofstream cout("tree.out");

typedef long long ll;

array<array<vector<ll>,400>,400> dp;
array<vector<int>,8001> T;
array<vector<ll>,400> g;
array<int,8001> fa,sz;

vector<ll> prod(vector<ll> a,vector<ll> b)
{
    int n=a.size()-1,m=b.size()-1;
    vector<ll> c(n+m+1,-1e9);
    fori(i,0,n)
        fori(j,0,m)
            c[i+j]=max(c[i+j],a[i]+b[j]);
    return c;
}
vector<ll> add(vector<ll> a,vector<ll> b)
{
    int n=a.size()-1,m=b.size()-1;
    if(n<m)
        swap(n,m),swap(a,b);
    vector<ll> c(a);
    fori(i,0,m)
        c[i]=max(c[i],b[i]);
    return c;
}
void DFS(int u)
{
    sz[u]=1,dp[u][0]={-1000000000,0};
    for(int i:T[u])
    {
        DFS(i);
        fori(j,0,sz[u])
            g[j]=dp[u][j],dp[u][j].clear();
        fori(j,0,sz[i])
            fori(k,0,sz[u])
                dp[u][max(j,k)]=add(dp[u][max(j,k)],prod(dp[i][j],g[k]));
        sz[u]+=sz[i];
    }
    fori(i,0,sz[u]-1)
    {
        auto a=dp[u][i];
        if(a.empty())
            continue;
        a.erase(a.begin());
        dp[u][i+1]=add(dp[u][i+1],a);
    }
    fori(i,0,sz[u])
        for(auto& j:dp[u][i])
            j+=i;
}

int main()
{
    ios::sync_with_stdio(false);
    int testcnt;
    cin>>testcnt;
    while(testcnt--)
    {
        int n;
        cin>>n;
        fori(i,2,n)
        {
            int u;
            cin>>u;
            fa[i]=u,T[u].push_back(i);
        }
        fori(i,1,n)
            fori(j,0,n)
                dp[i][j].clear();
        DFS(1);
        ll ans=0;
        fori(i,0,n)
            for(auto j:dp[1][i])
                ans=max(ans,j);
        cout<<ans<<'\n';
    }
    return 0;
}
/*
f_{a,b}+g_{c,d}->h_{max(a,c),b+d}
*/