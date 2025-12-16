#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5005;

int n,m,cnt;
struct node{
    int price,cost,id;
}a[N],tmp[N];

int dp[N][N];

bool cmp(node A,node B){
    if(A.price * B.cost != A.cost * B.price)
        return A.price * B.cost > A.cost * B.price;
    else if(A.price != B.price) return A.price > B.price;
    return A.id < B.id;
}

bool cmp1(node A,node B){
    return A.id < B.id;
}

bool cmp2(node A,node B){
    return A.price < B.price;
}

void dfs(int dep){
    //cout<<dep<<endl;
    if(dep > n){
        for(int i=1;i<=n;i++)
            tmp[i] = a[i];
        sort(tmp + 1,tmp + 1 + n,cmp);
        int res = m,ans1 = 0;
        for(int i=1;i<=n;i++){
            if(res >= tmp[i].cost){
                res -= tmp[i].cost;
                ans1 += tmp[i].price;
            }
        }
        memset(dp,0,sizeof(dp));
        for(int i=1;i<=n;i++)
            for(int j=1;j<=m;j++){
                dp[i][j] = dp[i - 1][j];
                if(j >= tmp[i].cost)
                    dp[i][j] = max(dp[i][j],dp[i - 1][j - tmp[i].cost] + tmp[i].price);
            }
        if(dp[n][m] != ans1){
            //cout<<dp[n][m]<<" "<<ans1<<endl;
            //sort(tmp + 1,tmp + 1 + n,cmp1);
            //for(int i=1;i<=n;i++)
                //cout<<tmp[i].cost<<" ";
            //cout<<endl;
            cnt ++;
        }
        return ;
    }
    a[dep].cost = 1;
    dfs(dep + 1);
    a[dep].cost = 2;
    dfs(dep + 1);
}

signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int t;
    cin>>t;
    cin>>t;
    while(t --){
        cin>>n>>m;
        //cout<<n<<m<<endl;
        for(int i=1;i<=n;i++)
            cin>>a[i].price;
        sort(a + 1,a + 1 + n,cmp2);
        for(int i=1;i<=n;i++)
            a[i].id = i;
        dfs(1);
        cout<<pow(2,n) - cnt<<endl;
        cnt = 0;
    }

    return 0;
}
