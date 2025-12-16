#include <bits/stdc++.h>
using namespace std;
const int N = 1e5+10;
int n,vis[N],ans;
bool flag=1;
long long m,w[N][2];
void dfs(int sum,int lm){
    if(lm<0)return;
    if(lm==0){
        ans=max(ans,sum);
        return;
    }
    for(int i=1;i<=n;i++){
        vis[i]++;
        if(lm<w[i][vis[i]&1]){
            vis[i]--;
            continue;
        }
        dfs(sum+1,lm-w[i][vis[i]&1]);
    }
    ans=max(ans,sum);
}
int main(){
    
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d %lld",&n,&m);
    long long mn=LLONG_MAX;
    for(int i=1;i<=n;i++){
        scanf("%lld %lld",&w[i][1],&w[i][0]);
        if(w[i][0]!=w[i][1])flag=0;
        mn=min(mn,w[i][0]);
    }
    if(flag){
        printf("%lld\n",m/mn);
        return 0;
    }
    for(int i=1;i<=n;i++){
        vis[i]++;
        dfs(1,m-w[i][vis[i]&1]);
        vis[i]--;
    }
    printf("%d\n",ans);
    fclose(stdin);
    fclose(stdout);

    return 0;
}
