#include <bits/stdc++.h>
using namespace std;
const int M = 5003;
const int mod = 998244353;
int c,t,n,m,anss;
struct node{
    int num,cst;
    double val;
}a[M];
bool cmp(node a, node b){
    if(a.val == b.val){
        return a.num > b.num;
    }
    return a.val > b.val;
}
vector <int> v[M];
void dfs(int pos){
    if(pos == n+1){
        int dp[M] = {0};
        memset(dp,0,sizeof(dp));
        double k[M];
        for(int i = 1; i <= n; i++){
            for(int j = m; j >= a[i].cst; j--){
                dp[j]=max(dp[j],dp[j-a[i].cst]+a[i].num);
            }
        }
        for(int i = 1; i <= n; i++){
            a[i].val=a[i].num/a[i].cst;
        }
        sort(a+1,a+n+1,cmp);
        int ans = 0;
        int money = m;
        for(int i = 1; i <= n; i++){
            if(a[i].cst <= money){
                money -= a[i].cst;
                ans += a[i].num;
            }
        }
        if(ans == dp[m]){
            anss = (anss+1)%mod;
        }
        return;
    }
    for(int i = 1; i <= 2; i++){
        a[pos].cst=i;
        dfs(pos+1);
    }
}
void init(){
    return;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin >> c >> t;
    while(t--){
        init();
        cin >> n >> m;
        for(int i = 1; i <= n; i++){
            cin >> a[i].num;
        }
        if(n == 1){
            cout << 1 <<endl;
            continue;
        }
        if(n == 2){
            if(a[1].num >= a[2].num*2 || a[2].num >= a[1].num*2)cout << 4 <<endl;
            else cout << 3 <<endl;
            continue;
        }
        dfs(1);
        cout << anss <<endl;
    }

}