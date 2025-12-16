#include <bits/stdc++.h>
using namespace std;
int T,n,M,p[8005],f[365][365][365],tmp[365][365],sz[365];
vector<int> v[8005];
inline void dfs(int x,int y){
    f[x][1][0] = 1,f[x][0][1] = 0;
    sz[x] = 1;
    for(int i:v[x]){
        if(i == y) continue;
        dfs(i,x);
        for(int j = sz[x] + sz[i];j >= 0;j--) for(int k = 0;k <= sz[x] + sz[i];k++) tmp[j][k] = f[x][j][k];
        for(int j = sz[x];j >= 0;j--){
            for(int k = 0;k <= sz[x] - j;k++){
                for(int l = sz[i];l >= 0;l--){
                    for(int m = 0;m <= sz[i] - l;m++){
                        for(int me = k + m;me >= 0;me--){
                            tmp[me + max(j,l)][k + m - me] = max(tmp[me + max(j,l)][k + m - me],me + max(j,l) - j + f[x][j][k] + f[i][l][m]);
                            //cout << j <<'-' << k << '-' << l << '-' <<m << '-' << me << '-' << tmp[me + max(j,l)][k + m - me] << ' ';
                        }
                    }
                }
            }
        }
        for(int j = sz[x] + sz[i];j >= 0;j--){
            for(int k = 0;k <= sz[x] + sz[i];k++){
                f[x][j][k] = tmp[j][k];
                //cout << x << '*' << j << '*' << k << '*'<< f[x][j][k] << ' ';
            }
        }
        sz[x] += sz[i];
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin >> T;
    while(T--){
        cin >> n >> M;
        if(M == 2 && n > 360){
            for(int i = 2;i <= n;i++){
                cin >> p[i];
                v[p[i]].push_back(i);
            }
            int ans = 0,mx = 0;
            for(int i = 2;i <= n;i++){
                if(v[i].size()) ans += (int)v[i].size() + 2,mx = max(mx,(int)v[i].size() + 2);
            }
            ans += mx;
            for(int i:v[1]) if(!v[i].size()) ans++;
            cout << ans << '\n';
            for(int i = 1;i <= n;i++) while(v[i].size()) v[i].pop_back();
            continue;
        }
        for(int i = 2;i <= n;i++){
            cin >> p[i];
            v[p[i]].push_back(i);
        }
        for(int i = 1;i <= n;i++) for(int j = 0;j <= n;j++) for(int k = 0;k <= n;k++) f[i][j][k] = -0x3f3f3f3f;
        dfs(1,0);
        int ans = 0;
        for(int i = 1;i <= n + 1;i++) ans = max(ans,f[1][i][0]);
        cout << ans << '\n';
        for(int i = 1;i <= n;i++) while(v[i].size()) v[i].pop_back();
    }
    return 0;
}
