#include<bits/stdc++.h>
using namespace std;
int n,m,f[8005],d[8005];
vector<int> son[8005],dp[8005][805];
void dfs(int x){
    for(int i = 0;i < son[x].size();i++){
        d[son[x][i]] = d[x] + 1;
        dfs(son[x][i]);
    }
    for(int i = 1;i <= d[x];i++){
        dp[x][i].clear();
        dp[x][i].reserve(d[x] + 10);
    }
    //cout << x << " ";
    for(int i = 0;i < son[x].size();i++){
        //cout << son[x][i] << " ";
    }
    for(int j = 1;j <= d[x];j++){
        int summ = 0;
        //cout << j << "     ";
        for(int k = 0;k < son[x].size();k++){
            summ += dp[son[x][k]][1][j];
            //cout << son[x][k] << " " << dp[son[x][k]][1][j] << "  ";
        }
        //cout << j << " " << summ << '\n';
        for(int i = 1;i <= j;i++){
            dp[x][i][j] = summ;
            for(int k = 0;k < son[x].size();k++){
                dp[x][i][j] = max(dp[x][i][j],dp[son[x][k]][i + 1][max(i + 1,j)] + summ - dp[son[x][k]][1][j]);
            }
            dp[x][i][j] += (i == 1 ? j : i);
            //cout << x << " " << i << " " << j << " " << dp[x][i][j] << '\n';
        }
        //cout << summ << " " << dp[x][j][j] << "  ";
    }
    //cout << '\n';
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin >> t;
    while(t--){
        cin >> n >> m;
        for(int i = 2;i <= n;i++){
            cin >> f[i];
            son[f[i]].push_back(i);
        }
        d[1] = 2;
        dfs(1);
        cout << dp[1][1][1] << '\n';
        for(int i = 1;i <= n;i++){
            son[i].clear();
        }
    }
    return 0;
}
