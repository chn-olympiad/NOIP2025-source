#include<iostream>
#include<cmath>
#include<algorithm>
#include<set>
#include<iomanip>
#include<unordered_map>
#include<queue>
#include<vector>
#include<climits>
#include<stack>
using namespace std;
int t;
int n,m;
vector<int> way[10000];
long long chu[10010];
long long a[10010];
long long ans=0;
void dfs(int now)
{
    int cnt=0;
    long long qu=0;
    for(int i=0;i<way[now].size();i++)
    {
        int go=way[now][i];
        if(chu[go]==0)
        {
            a[go]=cnt;
            cnt++;
        }
        else
        {
            dfs(go);
        }
        qu=max(qu,a[go]);
    }
    a[now]=qu+1;
}
int main()
{
    cin.tie(0);
    cout.tie(0);

    //记得解注释！！！
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    //可以考虑让叶子节点从0开始取出
    //父亲取所有子树节点的最大值+1
    //虽然我知道这是错的
    //但是这个题没特殊性质 甚至暴搜都不好写
    cin>>t;
    while(t--)
    {
        ans=0;
        cin>>n>>m;
        for(int i=2;i<=n;i++)
        {
            int p;
            cin>>p;
            way[p].push_back(i);
            chu[p]++;
        }
        dfs(1);
        for(int i=1;i<=n;i++)
        {
            if(chu[i]==0)
            {
                if(a[i]==0)
                {
                    ans+=1;
                }
            }
            else
            {
                ans+=a[i]+1;
            }
        }
        cout<<ans<<'\n';
        for(int i=1;i<=n;i++)
        {
            way[i].clear();
            a[i]=0;
            chu[i]=0;
        }
    }
    return 0;
}
