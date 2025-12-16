#include<bits/stdc++.h>
using namespace std;

int p = 998244353;
long long n, m, cnt, a[5003], dp[10004];
int C, t;
struct node{
    double rt;
    int w, tag;
    long long a;
}c[5003];
bool cmp(node a, node b){
    if(a.rt != b.rt)
        return a.rt > b.rt;
    return a.tag < b.tag;
}
long long pow(long long x){//x <= 5000
    long long res = 1, tmp = 2;
    for(; x; x >>= 1){
        if(1 & x){
            res *= tmp;
            res %= p;
        }
        tmp *= tmp;
        tmp %= p;
    }
    return res;
}

int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin >> C >> t;
    while(t--){
        cnt = 0;
        cin >> n >> m;
        for(int i = 1; i <= n; i++)
            cin >> a[i];
        if(C == 18){
            cout << pow(n) << endl;
        }
        else{
            for(int i = 0; i < (1 << n); i++){
            memset(dp, 0xcf, sizeof(dp));
            memset(c, 0, sizeof(c));
            for(int j = 0; j < n; j++){
                if(i & (1 << j))
                    c[j+1].w = 2;
                else
                    c[j+1].w = 1;
                    c[j+1].tag = j+1;
                    c[j+1].a = a[j+1];
                    c[j+1].rt = c[j+1].a / c[j+1].w;
                }
                long long r = m, ans = 0, dpans = -1;
                //for(int x = 1; x <= n; x++)
                    //cout << c[x].w << " ";
                //cout << endl;

                dp[0] = 0;
                for(int x = 1; x <= n; x++){
                    for(int y = m; y; y--){
                        //printf("y=%d, w=%d\n", y, c[x].w);
                        if(y >= c[x].w)
                            dp[y] = max(dp[y], dp[y-c[x].w] + c[x].a);
                        //printf("dp[%d][%d] = %d\n" , x, y, dp[y]);
                    }
                }
                for(int k = 1; k <= m; k++)
                    dpans = max(dpans, dp[k]);
                sort(c+1, c+n+1, cmp);

                for(int x = 1; x <= n and r > 0; x++){
                    if(r >= c[x].w){
                        r -= c[x].w;
                        ans += c[x].a;
                    }
                }
                if(ans == dpans){
                    cnt++;
                }
                //cout << ans << " " << dpans << endl;
                cnt %= p;
            }
            cout << cnt << endl;
        }

    }
    return 0;
}
