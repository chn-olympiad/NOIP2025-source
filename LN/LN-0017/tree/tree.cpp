#include <bits/stdc++.h>
using namespace std;
#define int64 long long
int val[10000],fa[10000],n,m;int64 ans;bool mx[10000][10000];
vector<int>vec[10000];
void dfs(int dep){
    if(dep==n+1){
        for(int i=1;i<=n;i++)cout << val[i] << ' ';
        cout << '\n';
        int64 sum=0;
        for(int i=1;i<=n;i++)for(int j=1;j<=n;j++)mx[i][j]=0;
        for(int i=n;i>=1;i--){
            mx[i][val[i]]=1;
            for(auto v:vec[i]){
                for(int j=0;j<=m;j++){
                    mx[i][j]|=mx[v][j];
                }
            }
            for(int j=0;j<=n;j++)if(!mx[i][j]){
                sum+=j;
                break;
            }
        }
        ans=max(ans,sum);
        return;
    }
    for(int i=0;i<=n;i++){
        val[dep]=i;
        dfs(dep+1);
    }
}
void solve(){
    scanf("%d%d",&n,&m);
    ans=0;
    for(int i=2;i<=n;i++){
        scanf("%d",&fa[i]);
        vec[fa[i]].push_back(i);
    }
    dfs(1);
    cout << ans << '\n';
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    cin >> T;
    while(T--)solve();
}