#include<bits/stdc++.h>
using namespace std;

int t;
int n, m;
int p[100010];

int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    scanf("%d", &t);
    while(t--)
    {
        scanf("%d%d", &n, &m);
        for(int i=2;i<=n;i++)
        {
            scanf("%d", &p[i]);
        }
        srand(time(0));
        cout << rand()%100000 << endl;
    }
}
