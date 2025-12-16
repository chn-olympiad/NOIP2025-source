#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 998244353;
int cnt;
struct node{
    int a,b;
    double c;
}edge[5005];
int dp[105][105];
int n,m;
int a[5005],b[5005];
int power(int a1,int b1){
    int sum = 1,base = a1;
    while(b1 > 0){
        if(b1 & 1)sum = sum * base % mod;
        base = base * base % mod;
        b1 /= 2;
    }
    return sum;
}
bool cmp(node x,node y){
    if(x.c == y.c)return x.a > y.a;
    return x.c > y.c;
}
void dfs(int x){
    if(x > n){
        memset(dp,0,sizeof dp);
        int sum = m;
        for(int i = 1;i <= n;i++){
            double a1 = a[i],b1 = b[i];
            edge[i].c = a1 / b1;
            edge[i].a = a[i];
            edge[i].b = b[i];
        }
        sort(edge + 1,edge + n + 1,cmp);
        int ans = 0;
        for(int i = 1;i <= n;i++){
            if(sum >= edge[i].b){
                sum -= edge[i].b;
                ans += edge[i].a;
            }
        }
        for(int i = 1;i <= n;i++){
            for(int j = 0;j <= m;j++){
                dp[i][j] = dp[i - 1][j];
                if(j >= edge[i].b)dp[i][j] = max(dp[i][j],dp[i - 1][j - edge[i].b] + edge[i].a);
            }
        }
        if(ans == dp[n][m]){
            //cout << ans << " ";
            /*for(int i = 1;i <= n;i++){
                cout << edge[i].b << " " << edge[i].a << " ";
            }*/
            cnt++;
            //cout << '\n';
        }
        //cout << ans 
        cnt %= mod;
        return;
    }
    b[x] = 1;
    dfs(x + 1);
    b[x] = 2;
    dfs(x + 1);
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,t;
    cin >> c >> t;
    while(t--){
        
        cin >> n >> m;
        bool flag = 1;
        for(int i = 1;i <= n;i++){
            cin >> a[i];
            if(i > 1 && a[i] != a[i - 1])flag = 0;
        }
        if(flag){
            cout << power(2,n) << '\n';
            continue;
        }
        cnt = 0;
        dfs(1);
        cout << cnt << '\n';
        /*sort(a + 1,a + n + 1,greater<int>());
        dp[0][0] = 1;
        for(int i = 1;i <= n;i++){
            for(int j = 1;j <= m;j++){
                dp[i][j] = dp[i - 1][j - 1];
            }
        }*/
    }
    return 0;
}