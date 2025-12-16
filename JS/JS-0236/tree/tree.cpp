#include<bits/stdc++.h>
using namespace std;

const int N=1e5;
vector<int> G[N];
int n,m;

int ans[N],tot[N];

bool lea(int x)
{
    bool y=1;
    for(int a:G[x])
    {
        y=0;
        break;
    }
    return y;
}

void dfs(int x)
{
    int cnt=0;
    int maxn=0,id=0;
    for(int a:G[x])
    {
        if(tot[a])
        {
            dfs(a);
            tot[x]+=tot[a];
            if(maxn<tot[a])
            {
                ans[id]=1;
                maxn=tot[a];
                id=a;
                ans[a]=tot[a]+1;
            }
            else
            {
                ans[a]=1;
            }
        }
        else
        {
            if(cnt==0)
            {
                ans[a]=1;
            }
            cnt++;
        }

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
        memset(ans,0,sizeof(ans));
        memset(tot,0,sizeof(tot));
        cin>>n>>m;
        for(int i=1; i<=n; i++)
        {
            G[i].clear();
        }
        for(int i=2; i<=n; i++)
        {
            int x;
            cin>>x;
            G[x].push_back(i);
            tot[x]++;
        }

        dfs(1);
        ans[1]=tot[1];

        int sum=0;
        for(int i=1; i<=n; i++)
        {
            sum+=ans[i];
        }
        cout<<sum<<endl;
    }

    return 0;
}
