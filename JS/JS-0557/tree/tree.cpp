#include <bits/stdc++.h>
using namespace std;
int t,n,m,p[8005],v[8005],d[8005];
long long ans;
vector <int> son[8005],h[8005];
void dfs(int a){
    for (auto b:son[a]){
        d[b]=d[a]+1;
        h[d[b]].push_back(b);
        dfs(b);
    }
}
int main(){
    freopen("tree,in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&t);
    while (t--){
        scanf("%d%d",&n,&m);
        for (int i=2;i<=n;i++){
            scanf("%d",&p[i]);
            son[p[i]].push_back(i);
        }
        if (m==1){
            cout<<n+1<<endl;
            continue;
        }
        dfs(1);
        ans=h[m-1].size();
        for (auto a:h[m-1]){
            v[a]=son[a].size();
        }
        for (int i=m-1;i>=0;i--){
            for (auto b:h[i]){
                for (auto x:son[b]){
                    v[b]=max(v[b],v[x]+1);
                }
            }
        }
        for (int i=1;i<=n;i++){
            if (d[i]!=m){
                ans+=v[i];
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
