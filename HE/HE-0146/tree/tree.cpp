#include <iostream>
#include <cstring>
#include <vector>
#define N 8005
using namespace std;

int n,m,ans,cnt[N];

vector<int> s[N];

void dfs(int u, int f)
{
    if(s[u].size()==0)
    {
        if(cnt[f]==0)
        {
            ++ans;
        }
        ++cnt[f];
    }
    else
    {
        for(auto i : s[u])
        {
            dfs(i,u);
        }
        ans+=cnt[u]+1;
        cnt[f]=max(cnt[f],cnt[u]+1);
    }
}

int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    while(t--)
    {
        cin>>n>>m;
        for(int i=1; i<=n; ++i)
        {
            s[i].clear();
        }
        for(int i=2; i<=n; ++i)
        {
            int x;
            cin>>x;
            s[x].push_back(i);
        }
        ans=0;
        memset(cnt,0,sizeof(cnt));
        dfs(1,0);
        cout<<ans<<endl;
    }
    return 0;
}
