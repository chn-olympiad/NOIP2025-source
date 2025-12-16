#include<bits/stdc++.h>
using namespace std;
vector <int> s[8005];
int col[8005];
int n,ans = 0;
int vis[25][25];
int fa[8005];
int check(int now){
    int sum = 0;
    for(int i = 0;i < s[now].size();i++){
        sum += check(s[now][i]);
        for(int j = 0;j < n;j++){
            vis[now][j] += vis[s[now][i]][j];
        }
    }
    vis[now][col[now]]++;
    for(int i = 0;i <= n;i++){
        if(!vis[now][i]){
            //cout << now << " " << col[now] << " " << i << endl;
            return sum + i;
        }
    }
}
void force(int now){
    if(now > n){
        ans = max(ans,check(1));
        for(int i = 1;i <= n;i++){
            for(int j = 0;j < n;j++){
                vis[i][j] = 0;
            }
        }
        //cout << endl;
        return;
    }
    //cout << now << " " << fa[now] << " " << col[fa[now]] << endl;
    for(int i = 0;i <= col[fa[now]] - 1;i++){
        col[now] = i;
        //cout << now << " " << i << endl;
        force(now + 1);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int m,t;
    cin >> t;

    while(t--){
        ans = 0;
        cin >> n >> m;
        col[0] = n;
        for(int i = 2;i <= n;i++){
            cin >> fa[i];
            s[fa[i]].push_back(i);
        }
        force(1);
        cout << ans << endl;
    }
    return 0;
}
