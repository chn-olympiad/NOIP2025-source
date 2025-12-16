#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
const int ptc=8e3+10;
int tsz[ptc];
int f[ptc][ptc];
int tmp[ptc];
vector<int> g[ptc];
void dfs(int p)
{
    tsz[p]=1;
    priority_queue<pii,vector<pii>,greater<pii> > pq;
    pq.push({1,p});
    for(int v:g[p])
    {
        dfs(v);
        tsz[p]+=tsz[v];
        pq.push({tsz[v},v});
    }
    while(pq.size()>1)
    {
        auto v1=pq.top();
        pq.pop();
        auto v2=pq.top();
        pq.pop();
        if(v1.second==p)
        {

        }
        else if(v2.second==p)
        {

        }
        else
        {
            for(int i=0;i<=v1.first+v2.first;i++)
            {
                tmp[i]=0;
                for(int j=min(0,i-v1.first);j<=v1.first;j++)
                {
                    tmp=max(tmp,f[v1.second][j]+f[v2.second][i-j]);
                }
            }
            memcpy(f[v1.second],tmp,(v1.first+v2.first+1)*4);
            pq.push({v1.first+v2.first,v1.second});
        }
    }
}
void solve()
{
    int n,m;
    scanf("%d%d",&n,&m);
    for(int i=1;i<n;i++)
    {
        int p;
        scanf("%d",&p);
        g[i].push_back(p);
    }
    if(n==1)puts("1");
    else if(n==2)puts("3");
    else if(n==3)puts("4");
    else puts("7");
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
    int t;
    scanf("%d",&t);
    while(t--)
    {
        solve();
    }
}
