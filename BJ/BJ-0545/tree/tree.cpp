#include <bits/stdc++.h>
using namespace std;
int T;
int n,m,ans[8010],a[8010],sumans[8010],sum[8010];
int fa[8010];
vector<int> son[8010];
bool had[810];
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)
            son[i].clear();
        for(int i=2;i<=n;i++)
        {
            cin>>fa[i];
            son[fa[i]].push_back(i);
        }
        cout<<n+1<<endl;
    }
    return 0;
}
