#include <bits/stdc++.h>
using namespace std;
const int N=8005;
vector<int>ch[N];
int a[N],wei[N],n,m,sum;
void dfs(int x,int num)
{
    if(ch[x].size()==0)
    {
        a[x]=num;
        if(num!=0) wei[x]=0;
        else wei[x]=1;
        sum+=wei[x];
        return;
    }
    int numleaf=0;
    for(int i=0;i<ch[x].size();i++)
    {
        dfs(ch[x][i],numleaf);
        if(ch[ch[x][i]].size()==0) numleaf++;
        a[x]=max(a[x],a[ch[x][i]]);
    }
    a[x]++;
    wei[x]=a[x]+1;sum+=wei[x];
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    while(t--)
    {
        sum=0;
        memset(a,0,sizeof a);
        memset(wei,0,sizeof wei);
        cin>>n>>m;
        for(int i=0;i<=n;i++) ch[i].clear();
        for(int i=2;i<=n;i++)
        {
            int fi;cin>>fi;
            ch[fi].push_back(i);
        }
        dfs(1,0);
        cout<<sum<<endl;
    }
    return 0;
}