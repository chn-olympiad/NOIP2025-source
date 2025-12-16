#include<bits/stdc++.h>
using namespace std;
int n,m,T,f[8005];
long long val[8005],s[8005],ans;
vector<int> v[8005];
// void dfs(int x,int dep){
//     if (v[x].empty()){
//         val[x]=val[f[x]];
//         if (val[x] == 0){
//             ans+=1;
//         }
//         return;
//     }
//     for (auto &&i:v[x]){
//         dfs(i,dep+1);
//     }
//     return;
// }
long long dfs1(int x){
    if (v[x].empty()){
        // printf("%d:%lld\n",x,s[x]);
        return s[x]=1;
    }
    for (auto &&i:v[x]){
        s[x]+=dfs1(i);
        // printf("%d %d:%lld\n",x,i,s[x]);
    }
    // printf("%d:%lld\n",x,s[x]);
    ans+=s[x];
    return s[x];
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&T);
    for (T;T;T--){
        scanf("%d %d",&n,&m);
        ans=1;
        for (int i=0;i<=n;i++){
            v[i].clear();
            s[i]=1;
        }
        for (int i=2;i<=n;i++){
            scanf("%d",&f[i]);
            val[i]=0;
            v[f[i]].push_back(i);
        }
        f[1]=val[1]=0;
        // dfs(1,1);
        dfs1(1);
        printf("%lld\n",ans);
    }
    return 0;
}