#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int N,M,dp[410][410][410],si[410];
vector<int>ne[8010];
void dfs(int now,int fa){
    dp[now][0][1] = 0;
    si[now] = 1;
    for(int v:ne[now]){
        if(v == fa){continue;}
        dfs(v,now);
        for(int k = 0;k <= si[now];++k){
            for(int l = 1;l <= si[now];++l){
                for(int i = 0;i <= si[v];++i){
                    for(int j = 0;j <= si[v];++j){
                        dp[now][max(k,i)][l+j] = max(dp[now][max(k,i)][l+j],dp[now][k][l]+dp[v][i][j]);
                    }
                }
            }
        }
        si[now] += si[v];
    }
    for(int k = 0;k <= si[now];++k){
        for(int l = 1;l <= si[now];++l){
            for(int t = 1;t <= l;++t){
                dp[now][k+t][l-t] = max(dp[now][k+t][l-t],dp[now][k][l]);
            }
        }
    }   
    for(int k = 0;k <= si[now];++k){
        for(int l = 1;l <= si[now];++l){
            dp[now][k][l] += k;
        }
    }
}
void solve(){
    memset(dp,-0x3f,sizeof(dp));
    cin >> N >> M;
    for(int p = 2;p <= N;++p){
        int i;cin >> i;
        ne[i].push_back(p);
        ne[p].push_back(i);
    }
    dfs(1,1);
    int ans = 0;
    for(int i = 1;i <= N;++i){ans = max(ans,dp[1][i][0]);}
    cout << ans << "\n";
}
int main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;cin >> T;
    for(int i = 1;i <= T;++i){solve();}
    return 0;
}
/*
g++ -o tree tree.cpp -std=c++14 -g
g++ -o tree tree.cpp -std=c++14 -O2 -fsanitize=address,undefined
*/