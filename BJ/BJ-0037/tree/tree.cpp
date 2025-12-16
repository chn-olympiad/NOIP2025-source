#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define ul unsigned long long
#define pb push_back
const int N=13;
int ans[N+5][1<<N];
int f[N+5],n;
vector<int> a[N+5];
void Dfs(int x){
    // for(int i=0;i<n;i++) ans[x][i]=(i==0);
    for(auto i:a[x]){
        Dfs(x);
        for(int j=(1<<n)-1;j>=0;j--){
            for(int k=(1<<n)-1;k>=0;k--){
                ans[x][j|k]=max(ans[x][j|k],ans[i][k]+ans[x][j]);
            }
        }
    }
}
void work(){
    scanf("%d",&n);
    for(int i=2;i<=n;i++){
        scanf("%d",&f[i]);
        a[f[i]].pb(i);
    }
    for(int i=0;i<N+5;i++){
        for(int j=0;j<(1<<N);j++){
            ans[i][j]=0;
        }
    }
    Dfs(1);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
    int T;scanf("%d",&T);
    while(T--) work();
	return 0;
}