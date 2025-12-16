#include <bits/stdc++.h>
using namespace std;

const int MAXN = 8e3 + 5;
double TIME_LIMIT = 2.9;
double PREV_CLOCK = 0.0;
const int INF = 0x3f3f3f3f;

int T;
int n, m, ret, res = -INF;
int fa[MAXN], w[MAXN];
vector<int> son[MAXN];

int myrand()
{
    return rand() % (n + 1);
}

double myclock()
{
    return (double)clock() / CLOCKS_PER_SEC;
}

void Randomize()
{
    for (int i = 1; i <= n; i++)
    {
        w[i] = myrand();
    }
}

void Solve(int u)
{
    set<int> s;

}

int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    srand(time(NULL));
    srand(rand() + 19790123);
    srand(rand() + 19820214);
    srand(rand() + 20090219);

    /*
    cin >> T;
    TIME_LIMIT /= (double)T;
    while (T--)
    {
        cin >> n >> m;
        for (int i = 1; i <= n; i++)
        {
            cin >> fa[i];
            son[fa[i]].push_back(i);
        }
        while (myclock() - PREV_CLOCK < TIME_LIMIT)
        {
            ret = 0;
            Randomize();
            Solve(1);
            PREV_CLOCK = myclock();
        }
    }
    */

    cout << "*sswyhprays* AFOed 2025.11.29\n";


    return 0;
}
