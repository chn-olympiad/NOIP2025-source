#include <bits/stdc++.h>
#define int long long
using namespace std;
int t,n,m,f[8010],a[15],x[15],res;
vector<int >son[8010];queue<int >q;
void check(){
    int ans=0;
    for(int i=1;i<=n;i++){
        memset(x,0,sizeof(x));
        q.push(i);
        while(!q.empty()){
            int y=q.front();
            q.pop();
            x[a[y]]=1;
            for(int j=0;j<son[y].size();j++)
                q.push(son[y][j]);
        }
        for(int j=0;j<n;j++){
            if(!x[j]){
                ans+=j;
                break;
            }
        }

    }
    res=max(res,ans);
}
void dfs(int x){
    if(x==n+1){
        check();
        return;
    }
    for(int i=0;i<n;i++){
        a[x]=i;
        dfs(x+1);
    }
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
            res=0;
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            cin>>f[i];
            son[f[i]].push_back(i);
        }
        dfs(1);
        cout<<res<<"\n";
        for(int i=1;i<=n;i++)
            son[i].clear();
    }
    return 0;
}
