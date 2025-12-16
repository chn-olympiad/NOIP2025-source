#include <bits/stdc++.h>
using namespace std;

vector<int>q[10010];
int du[10010];
int dep[10010];
int cont[10010];
int xu[10010];
bool vis[10010];
int fa[10010];
int ji[10010];
int cnt;
int max1,max2;

void dfs(int x)
{
    if(x==0)
    {
        return;
    }
    ji[cont[x]]++;
    if(ji[cont[x]]>max1)
    {
        max1=ji[cont[x]];
        max2=cont[x];
    }
    dfs(fa[x]);
}

void gai(int x,int val)
{
    if(x==0)
    {
        return;
    }
    if(cont[x]==val)
    {
        cont[x]++;
    }
    gai(fa[x],val);
}

void topo()
{
    if(cnt==0)
    {
        return;
    }
    int max3=0,max4=0,max5=0;
    for(int i=1;i<=cnt;i++)
    {
        int x=xu[i];
        max1=0,max2=0;
        memset(ji,0,sizeof(ji));
        dfs(x);
        if(max1>max3)
        {
            max3=max1;
            max4=max2;
            max5=i;
        }
    }
    int x=xu[max5];
    for(int i=max5;i<cnt;i++)
    {
        xu[i]=xu[i+1];
    }
    cnt--;
    gai(x,max4);
    du[fa[x]]--;
    if(fa[x]!=0&&du[fa[x]]==1)
    {
        cnt++;
        xu[cnt]=fa[x];
    }
    topo();
}

int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int t;
    cin>>t;
    while(t--)
    {
        int n,h;
        cin>>n>>h;
        memset(cont,0,sizeof(cont));
        for(int i=2;i<=n;i++)
        {
            cin>>fa[i];
            q[i].push_back(fa[i]);
            q[fa[i]].push_back(i);
            du[i]++,du[fa[i]]++;
            dep[i]=dep[fa[i]]+1;
        }
        for(int i=2;i<=n;i++)
        {
            if(du[i]==1)
            {
                cnt++;
                xu[cnt]=i;
            }
        }
        topo();
        int ans=0;
        for(int i=1;i<=n;i++)
        {
            ans+=cont[i];
        }
        cout<<ans<<endl;
        for(int i=1;i<=n;i++)
        {
            q[i].clear();
            du[i]=0;
            xu[i]=0;
            dep[i]=0;
            cont[i]=0;
        }
        cnt=0;
    }
    return 0;
}
