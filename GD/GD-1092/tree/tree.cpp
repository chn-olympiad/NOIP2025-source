#include<bits/stdc++.h>
using namespace std;
#define fileio
#define IOS
void ___()
{
#ifdef fileio
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
#endif
#ifdef IOS
    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    #define endl '\n'
#endif
}
#define ll long long
const int _mxn=8000+5;
int n,m,p[_mxn];
vector<int> tr[_mxn];
int a[_mxn];//a<n
set<int> t;
void dfs(int u)
{
    t.insert(a[u]);
    for(int v:tr[u])
        dfs(v);
}
int ans=0;
void solve(int dep)
{
    if(dep>n)
    {
        int s=0;
        for(int i=1;i<=n;i++)
        {
            t.clear();
            dfs(i);
            int mex;
            for(mex=0;t.count(mex);mex++);
            s+=mex;
        }
        ans=max(ans,s);
        return;
    }
    for(int i=0;i<(dep==1?n:a[1]);i++)
    {
        a[dep]=i;
        solve(dep+1);
    }
}
int main()
{
    ___();
    clock_t t1=clock();
    int _;
    cin>>_;
    while(_--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)
            tr[i].clear();
        for(int i=2;i<=n;i++)
            cin>>p[i],tr[p[i]].push_back(i);
        ans=-1e9;
        solve(1);
        cout<<ans<<endl;
    }
    cerr<<clock()-t1<<endl;
    return 0;
}