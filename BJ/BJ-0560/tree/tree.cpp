#include<bits/stdc++.h>
using namespace std;

const int N = 1e5+5;
int n,m;
struct aa{
    int next,to;
}e[N<<1];
int nume,head[N];
void add(int from,int to){
    nume++;
    e[nume].to = to;
    e[nume].next = head[from];
    head[from] = nume;
}
const int M = 365;
int dp[M][M][M];
int siz[N];
int dp1[M][M],dp2[M][M];
void dfs(int x,int fa){
    dp[x][0][0] = 0;
    siz[x] = 1;
    for(int i = head[x];i;i = e[i].next){
        dfs(e[i].to,x);
        for(int j = 0;j <= siz[x];j++){
            for(int k = 0;k <= siz[x];k++){
                dp1[j][k] = dp[x][j][k];
                dp[x][j][k] = -0x3f;
            }
        }
        for(int j = 0;j <= siz[x];j++){
            for(int k = 0;k <= siz[x];k++){
                for(int y = 0;y <= siz[e[i].to];y++){
                    for(int a = 0;a <= siz[e[i].to];a++){
                        dp[x][max(j,y)][k+a] = max(dp[x][max(j,y)][k+a],dp1[j][k]+dp[e[i].to][y][a]);
                    }
                }
            }
        }
        siz[x] += siz[e[i].to];
    }
    for(int i = 0;i <= siz[x];i++){
        for(int j = 0;j <= siz[x];j++){
            dp[x][i][j] += i;
            if(i && j){
                dp[x][i][j] = max(dp[x][i][j],dp[x][i-1][j-1]+1);
            }
        }
    }
}

void sol(){
    memset(dp,-0x3f,sizeof(dp));
    memset(head,0,sizeof(head));
    nume = 0;
    cin >> n >> m;
    for(int i = 2;i <= n;i++){
        int f;
        cin >> f;
        add(f,i);
    }
    dfs(1,0);
    int ans = 0;
    for(int i = 0;i <= n;i++){
        ans = max(ans,dp[1][i][n]);
    }
    cout << ans << endl;
}

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int _;
    cin >> _;
    while(_--){
        sol();
    }
}
