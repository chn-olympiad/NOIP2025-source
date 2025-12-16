#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int t,n,m,a[N],ans;
vector<int>tr[N];
bool ss[25][25];
int dfs2(int x)
{
    int back=0;
    ss[x][a[x]]=1;
    for(int i=0;i<tr[x].size();i++)
    {
        int y=tr[x][i];
        back+=dfs2(y);
        for(int j=0;j<=n;j++)
        {
            if(ss[y][j])
            {
                ss[x][j]=1;
            }
        }
    }
    for(int i=0;i<=n;i++)
    {
        if(!ss[x][i])
        {
            back+=i;
            break;
        }
    }
    return back;
}
void dfs1(int x)
{
    if(x>n)
    {
        memset(ss,0,sizeof(ss));
        ans=max(ans,dfs2(1));
        return;
    }
    for(int i=0;i<n;i++)
    {
        a[x]=i;
        dfs1(x+1);
    }
    return;
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            tr[i].clear();
        }
        ans=0;
        for(int i=2;i<=n;i++)
        {
            int x;
            cin>>x;
            tr[x].push_back(i);
        }
        dfs1(1);
        cout<<ans<<endl;
    }
    return 0;
}