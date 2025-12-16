#include<bits/stdc++.h>
using namespace std;
int T;
int n,m;
vector<int> v[15];
int k[15][15],s[15];
int ans,sum;
void f(int x){
    for(int i=0;i<v[x].size();i++){
        f(v[x][i]);
        for(int j=0;j<n;j++){
            k[x][j]|=k[v[x][i]][j];
        }
    }
    for(int i=0;i<=n;i++){
        if(!k[x][i]){
            sum+=i;
            break;
        }
    }
}
void dfs(int x){
    if(x>n){
        sum=0;
        memset(k,0,sizeof(k));
        for(int i=1;i<=n;i++){
            k[i][s[i]]=1;
        }
        f(1);
        ans=max(ans,sum);
        return;
    }
    for(int i=0;i<n;i++){
        s[x]=i;
        dfs(x+1);
        s[x]=0;
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&T);
    while(T--){
        ans=0;
        for(int i=1;i<=n;i++){
            v[i].clear();
        }
        scanf("%d%d",&n,&m);
        for(int i=2;i<=n;i++){
            int p;
            scanf("%d",&p);
            v[p].push_back(i);
        }
        dfs(1);
        printf("%d\n",ans);
    }
    return 0;
}
