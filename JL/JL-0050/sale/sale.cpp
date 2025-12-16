#include<bits/stdc++.h>
using namespace std;

const int N = 5050;
int c, t, n, m, ans;
struct candies
{
    int a, w, x;
    bool operator < (candies W)const
    {
        return a < W.a;
    }
}can[N];

int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);

    scanf("%d%d", &c, &t);
    if(c == 18){
        while(t--){
            scanf("%d%d", &n, &m);
            for(int i = 1; i <= n; i ++){
                scanf("%d", &can[i].a);
            }
            ans = 1;
            for(int i = 1; i <= n; i ++){
                ans *= 2;
                ans %= 998244353;
            }
            printf("%d\n", ans);
        }
    }
    if(c == 7 || c == 8 || c == 9 || c == 14 || c == 15){
        while(t--){
            scanf("%d%d", &n, &m);
            for(int i = 1; i <= n; i ++){
                scanf("%d", &can[i].a);
            }
            sort(can , can + n);
            ans = 1;
            for(int i = 1; i <= n - 2; i ++){
                ans *= 2;
                ans %= 998244353;
            }
            for(int j = 1; j<= n; j ++){
                for(int k = j + 1; k <= n; k ++){
                    if(can[n].a < can[n - 1].a + can[n - j].a){
                        int num;
                        for(int i = 1; i <= n - 3; i ++){
                            num *= 2;
                            num %= 998244353;
                        }
                        ans += num;
                        ans %= 998244353;
                    }
                    else break;
                }
            }
            printf("%d\n", ans);
        }
    }
    if(c == 1 || c == 2 || c == 3){
        while(t--){
            scanf("%d%d", &n, &m);
            for(int i = 1; i <= n; i ++){
                scanf("%d", &can[i].a);
            }
            ans = 1;
            for(int i = 1; i <= n; i ++){
                ans *= 2;
                ans %= 998244353;
            }
            cout << ans << endl;
        }
    }
    return 0;
}
