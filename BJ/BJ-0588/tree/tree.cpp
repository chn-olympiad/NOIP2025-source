#include <bits/stdc++.h>
using namespace std;
int T;
int n,m;
vector<int> e[80005];
int f[8005][5];
int b[80005];
int de[80005];
int sum[80005];
void dfs(int o,int fa){
    //de[o]= de[fa]+1;
    sum[o] = 1;
    //cout <<fa << ' ';
    //cout << f[o][1] << ' ' << f[o][2] << ' ' << f[o][3] << ' ' << o <<endl;
    if(e[o].size() == 1){
        f[o][2] = 1;
        //cout << "afdfh";
        f[o][3] = 0;
        return;
    }
    int ma = 0;
    int id;
    for(int i = 0;i < e[o].size();i++){
        int u = e[o][i];
        //cout << f[o][1] <<' ' <<  u <<' ' << fa << endl;
        if(u == fa) continue;
        dfs(u,o);
        sum[o] += sum[u];
        if(ma < f[u][3]){
            ma = f[u][3];
            id = u;
        }

        f[o][1] += f[u][1]+f[u][3];

    }
    f[o][1] += 1;
    f[o][3] = ma+e[o].size()-1;
    if(o == 1) f[o][3]+=1;
    f[o][2] = f[o][1]+f[o][3]+1;
    //cout << f[o][1] << ' ' << f[o][2] << ' ' << f[o][3] << ' ' << o <<endl;
    //cout <<endl;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin >> T;
    while(T--){
        cin >>n >> m;
        f[1][1] = f[1][2] = f[1][3] = 0;
        for(int i = 2;i <= n;i++){
            int x;
            cin >> x;
            e[i].push_back(x);
            e[x].push_back(i);
            b[i] = 0;
            f[i][1] = f[i][2] = f[i][3] = 0;

        }
        b[1] = 1;
        dfs(1,0);
        cout << f[1][2] <<endl;
        for(int i = 0;i <= n;i++) e[i].clear();
    }
    return 0;
}
