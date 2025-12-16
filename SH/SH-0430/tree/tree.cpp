#include<cstdio>
#include<algorithm>
#include<vector>
using namespace std;

vector<int> g[8010];
int n , m , fa[8010];

void solve1()
{

}

void solve2()
{

}

int main()
{
    freopen("tree.in" , "r" , stdin);
    freopen("tree.out" , "w" , stdout);
    int T;
    scanf("%d" , &T);
    while (T--)
    {
        scanf("%d%d" , &n , &m);
        for (int i = 1; i <= n; i++) g[i].clear();
        for (int i = 2; i <= n; i++)
        {
            scanf("%d" , fa[i]);
            g[fa[i]].push_back(i);
        }
        if (m == 2) solve1();
        else solve2();
    }
    return 0;
}
