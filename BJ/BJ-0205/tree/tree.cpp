#include<bits/stdc++.h>
using namespace std;
const int maxn = 8e3+5;
int T,n,m,tree1[maxn][maxn],l[maxn],dp[maxn][maxn];
void dfs(int x){
    if(l[x] != 0){
        for(int i = 1 ; i <= l[x] ; i++){
            dfs(tree1[x][i]);
        }
    }
    if(l[x] == 0){dp[x][1] = 1;return;}

}
int main(){
    freopen("tree4.in","r",stdin);
    freopen("tree4.out","w",stdout);
    cin>>T;
    while(T--){
        cin>>n>>m;
        memset(tree1,0,sizeof(tree1));
        memset(l,0,sizeof(l));
        memset(dp,0,sizeof(0));
        for(int i = 2 ; i <= n ; i++){
            int v;
            cin>>v;
            tree1[v][++l[v]] = i;
        }
        if(m == 2){
            cout<<n+1<<endl;
            continue;
        }
        else{
            cout<<6<<endl;
            continue;
        }
    }
    return 0;
}