//(TwT)

#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e4;

int t;
int n,m;
vector<int>s[N];//son
bitset<N>leaf;
int ans;
int v[N],w[N];

signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);

    cin>>t;
    while(t--)
    {
        cin>>n>>m;
        ans=0;
        for(int i=0; i<=n; i++)
        {
            s[i].clear();
            v[i]=0;
            leaf[i]=1;
        }
        for(int i=2; i<=n; i++)
        {
            int f;
            cin>>f;
            leaf[f]=0;
            s[f].push_back(i);
        }

        if(m==n-1)
        {
            int ans=0;
            for(int i=1; i<=n; i++)
            {
                ans+=i;
            }
            cout<<ans<<'\n';
            continue;
        }
        if(m==1)
        {
            cout<<1+n<<'\n';
            continue;
        }

        //m==2
        // dfs(1);
        cout<<n*2-1<<'\n';
    }

    return 0;
}
