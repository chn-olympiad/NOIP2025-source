#include <bits/stdc++.h>
using namespace std;
const int N=8e3+10;
int dep[N];
bool ha[N];
vector <int> e[N];
int t,n,m;
int dfs(int u)
{
    //cout<<u<<endl;
    int ans=0;
    for(auto v:e[u])    ans+=dfs(v);
    //cout<<ans<<endl;
    for(int i=0;i<=n;i++)
    {
            if(ha[i]==false)
            {
                ha[i]=true;
                for(int i=0;i<=n;i++)
                {
                    if(ha[i]==false)
                    {
                        ans+=i;
                        //cout<<u<<" "<<i<<endl;
                        break;
                    }
                    ans+=n+1;
                }
                //ans+=n+1;
                //cout<<u<<" "<<ans<<endl;
            }
            //cout<<ans<<endl;
            return ans;
    }
    return ans;
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&t);
    while(t--)
    {
        memset(dep,0,sizeof(dep));
        memset(ha,false,sizeof(ha));
        dep[1]=0;
        scanf("%d%d",&n,&m);
        for(int i=2;i<=n;i++)
        {
            int x;
            scanf("%d",&x);
            dep[i]=dep[x]+1;
            e[x].push_back(i);
        }
        printf("%d\n",dfs(1));
        for(int i=1;i<=n;i++)    e[i].clear();
    }
    return 0;
}
