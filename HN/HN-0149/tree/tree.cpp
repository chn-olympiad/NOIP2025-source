#include<bits/stdc++.h>
using namespace std;
#define N 8010
#define int long long
int t,n,m,fa[N];
int maxtr[N],numson[N];
vector<int> vt[N];
queue<int> q;
int d[N],dep[N],siz[N],leaf[N],sumleaf[N],vis[N];
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int i,j;
    cin>>t;
    while(t--){
        cin>>n>>m;
        for(i=1;i<=n;i++){
            numson[i]=0;
            d[i]=0;
            maxtr[i]=0;
            leaf[i]=0;
        }
        fa[1]=0;
        for(i=2;i<=n;i++){
            cin>>fa[i];
            vt[i].push_back(fa[i]);
            d[fa[i]]++;
        }
        for(i=1;i<=n;i++){
            if(!d[i]){
                leaf[i]=1;
                q.push(i);
                numson[fa[i]]++;
                maxtr[i]=numson[fa[i]]-1;
            }
        }
        while(!q.empty()){
            int now=q.front();
            q.pop();
            for(int to:vt[now]){
                d[to]--;
                if(!d[to]) q.push(to);
                maxtr[to]=max(maxtr[to],maxtr[now]+1);
            }
        }
        int ans=0;
        for(i=1;i<=n;i++){
            if(leaf[i]){
                if(!maxtr[i]) ans++;
            }else{
                ans+=maxtr[i]+1;
            }
        }
        cout<<ans<<endl;
    }
    cin>>t;
    // while(t--){
    //     cin>>n>>m;
    //     for(i=1;i<=n;i++){
    //         siz[i]=1;
    //         leaf[i]=0;
    //         d[i]=0;
    //         sumleaf[i]=0;
    //         vis[i]=0;
    //     }
    //     dep[1]=0;
    //     for(i=2;i<=n;i++){
    //         cin>>fa[i];
    //         dep[i]=dep[fa[i]]+1;
    //         vt[i].push_back(fa[i]);
    //         d[fa[i]]++;
    //     }
    //     for(i=1;i<=n;i++){
    //         if(!d[i]){
    //             q.push(i);
    //             leaf[i]=1;
    //             sumleaf[fa[i]]++;
    //         }
    //     }
    //     while(!q.empty()){
    //         int now=q.front();
    //         q.pop();
    //         for(int to:vt[now]){
    //             d[to]--;
    //             if(!d[to]) q.push(to);
    //             siz[to]+=siz[now];
    //         }
    //     }
    //     int ans=0;
    //     for(i=1;i<=n;i++){
    //         if(leaf[i]){
    //             ans+=dep[i];
    //             if(vis[fa[i]]) continue ;
    //             if(sumleaf[fa[i]]==siz[fa[i]]-1){
    //                 ans++;
    //                 vis[fa[i]]=1;
    //             }
    //         }else{
    //             ans++;
    //         }
    //     }
    //     cout<<ans<<endl;
    // }
    return 0;
}