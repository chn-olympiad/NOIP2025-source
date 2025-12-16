#include <iostream>
#include <vector>

using namespace std;

int T;

struct node
{
    int father;
    int value;
    vector<int> children;
};

int n,m;
node tree[8008];

int dfs(int current,int num)
{
    for (int i=0;i<tree[current].children.size();i++)
    {
        num = dfs(tree[current].children[i],num);
    }
    tree[current].value = num;
    return num + 1;
}

void solve()
{
    scanf("%d%d",&n,&m);
    for (int i=1;i<=n;i++)
    {
        tree[i].value=0;
        tree[i].children.clear();
    }
    for (int i=2;i<=n;i++)
    {
        scanf("%d",&tree[i].father);
        tree[tree[i].father].children.push_back(i);
    }
    int ans = dfs(1,0);
    cout<<ans;

}

int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&T);
    while (T)
    {
        T--;
        solve();
    }

    return 0;
}
