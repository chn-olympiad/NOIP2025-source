#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=10010;
int T,n,m,fa[N],s[N],cnt[N],ans,num[N],siz[N];
vector<int> g[N];
void dfs1(int u){

    for(int i=0;i<g[u].size();i++){
        if(s[g[u][i]]){
            dfs1(g[u][i]);
        }
        num[u]=max(num[u],num[g[u][i]]+1);
    }
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--){
        cin>>n>>m;
        memset(fa,0,sizeof(fa));
        memset(s,0,sizeof(s));
        memset(cnt,0,sizeof(cnt));
        memset(num,0,sizeof(num));
        memset(siz,0,sizeof(siz));
        for(int i=1;i<=n;i++){
            g[i].clear();
        }
        fa[1]=1;
        ans=0;
        for(int i=2;i<=n;i++){
            cin>>fa[i];
            g[fa[i]].push_back(i);
            s[fa[i]]++;
        }
        for(int i=1;i<=n;i++){
            if(!s[i]){
                num[i]=cnt[fa[i]]++;
                siz[i]=1;
            }
        }
        dfs1(1);
        for(int i=1;i<=n;i++){
            if(s[i]){
                ans=ans+num[i]+1;
            }
            else{
                if(num[i]==0){
                    ans++;
                }
            }
        }
        /*for(int i=1;i<=n;i++){
            cout<<num[i]<<" ";
        }*/
        cout<<ans<<"\n";
    }
    return 0;
}