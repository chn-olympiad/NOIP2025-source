#include <bits/stdc++.h>
using namespace std;
int fa[9000],cnt[9000];
bool vis[9000];
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t,n,m;cin>>t;
    while(t--){
        cin>>n>>m;
        memset(vis,0,sizeof(vis));
        for(int i=2;i<=n;i++)cin>>fa[i];
        int ans=0;
        for(int i=1;i<=n;i++){
            int c=0,f=i;
            while(f!=1)f=fa[f],c++;
            if(!vis[c])ans+=(c+1),vis[c]=1;
            else ans+=c;
        }
        cout<<ans<<endl;
    }
}
