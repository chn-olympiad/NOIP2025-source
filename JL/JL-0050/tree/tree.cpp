#include<bits/stdc++.h>
using namespace std;

int n, m, ans, r;

int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int t;
    cin >> t;
    while(t --)
    {
        scanf("%d%d", &n, &m);
        for(int i = 1; i <= n; i ++){
            scanf("%d", &r);
        }
        if(m == 1){
            ans = n + 1;
        }
        if(m == 2){

        }
        printf("%d\n", ans);
    }
    return 0;
}
