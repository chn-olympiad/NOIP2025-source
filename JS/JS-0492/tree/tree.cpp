#include<bits/stdc++.h>
using namespace std;
vector<int> s[8005];
int ma[8005],n,t,sum,m;
void dfs(int x)
{
    int leaf=0;
    for(int i=0;i<s[x].size();i++)
    {
        int v=s[x][i];
        if(s[v].size()==0)
        {
            leaf++;
            continue;
        }
        dfs(v);
    }
    if(leaf==s[x].size())
    {
        sum+=leaf+2;
        ma[x]=leaf;
        return ;
    }
    for(int i=0;i<s[x].size();i++)
    {
        ma[x]=max(ma[x],ma[s[x][i]]);
    }
    ma[x]=ma[x]+leaf+1;
    sum+=ma[x];
    return ;
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--)
    {
        cin>>n>>m;
        memset(ma,0,sizeof(ma));
        for(int i=1;i<=n;i++) s[i].clear();
        for(int i=2;i<=n;i++)
        {
            int x;
            cin>>x;
            s[x].push_back(i);
        }
        dfs(1);
        cout<<sum<<endl;
    }
}
