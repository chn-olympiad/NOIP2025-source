#include<bits/stdc++.h>
using namespace std;
const int N=8100;
int T,n,m,f[N],cnt[N],jl[N],ans,mx;
vector<int>v[N];
void ddfs(int u){
    cnt[jl[u]]++;
    for(int vv:v[u]){
        ddfs(vv);
    }
}
void dfs(int p){
    if(p>n){
        int jsq=0;
        for(int i=1;i<=n;i++){
            for(int j=0;j<=jl[i]+1;j++){
                cnt[j]=0;
            }
            ddfs(i);
            for(int j=0;j<=jl[i]+1;j++){
                if(!cnt[j]){
                    jsq+=j;
                    break;
                }
            }
        }
        ans=max(ans,jsq);
        return;
    }
    for(int i=0;i<=jl[f[p]];i++){
        jl[p]=i;
        dfs(p+1);
    }
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--){
        cin>>n>>m;
        if(m<=2){
            memset(cnt,0,sizeof cnt);
            for(int i=2;i<=n;i++){
                cin>>f[i];
                if(f[i]!=1)cnt[f[i]]++;
            }
            ans=0,mx=0;
            for(int i=2;i<=n;i++){
                mx=max(mx,cnt[i]);
            }
            ans=mx+2;
            for(int i=2;i<=n;i++){
                if(f[i]==1){
                    ans+=cnt[i]+1;
                    if(cnt[i])ans++;
                }
            }
            cout<<ans<<'\n';
            continue;
        }
        for(int i=1;i<=n;i++){
            v[i].clear();
        }
        for(int i=2;i<=n;i++){
            cin>>f[i];
            v[f[i]].push_back(i);
        }
        jl[0]=n-1;
        ans=0;
        dfs(1);
        cout<<ans<<'\n';
    }
    return 0;
}
