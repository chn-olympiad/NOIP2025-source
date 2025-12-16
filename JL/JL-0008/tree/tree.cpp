#include<bits/stdc++.h>
using namespace std;
const int N=8010;
int fyc[N];
bool boo[N][40];
int t,n,m,p[N],ans;
vector<int> v[N];
void dfs2(int u){
    boo[u][fyc[u]]=1;
    for(auto i:v[u]){
        dfs2(i);
        for(int j=0;j<=n-1;j++) boo[u][j]|=boo[i][j];
    }
}
void dfs(int x){
    if(x==n+1){
        dfs2(1);
        int res=0;
        for(int i=1;i<=n;i++){
            for(int j=0;j<=n-1;j++){
                if(boo[i][j]==false) {res+=j;break;}
            }
        }
        ans=max(ans,res);
        for(int i=1;i<=n;i++){
            for(int j=0;j<=n-1;j++)
                boo[i][j]=false;
        }
    return;
    }
    for(int i=0;i<=n-1;i++){
        fyc[x]=i;
        dfs(x+1);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
            //if(t==0) cout<<114514;
        cin>>n>>m;
        for(int i=1;i<=n;i++) v[i].clear();
        for(int i=2;i<=n;i++) {cin>>p[i];v[p[i]].push_back(i);}
        ans=0;
        dfs(1);
        cout<<ans<<"\n";
    }

}
