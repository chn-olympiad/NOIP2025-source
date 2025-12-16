#include<bits/stdc++.h>
using namespace std;
int T,n,m;
vector<int>c[8005],e[8005];
int va[8005],d[8005],y[8005],mad=0,cnt[8005],fa[8005];
void dfs(int x,int fa){
    d[x]=d[fa]+1;
    mad=max(mad,d[x]);
    if(e[x].size()==1){
        y[x]=1;
        return ;
    }
    for(int i=0;i<e[x].size();i++){
        int v=e[x][i];
        if(v==fa)continue;
        dfs(v,x);
    }

}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--){
        cin>>n>>m;
        int ans=0;
        for(int i=1;i<=n;i++){
            e[i].clear(),c[i].clear();
            va[i]=0,d[i]=0,cnt[i]=0,fa[i]=0,y[i]=0;
        }
        for(int i=2;i<=n;i++){
            int x;
            cin>>x;
            fa[i]=x;
            e[x].push_back(i);
            e[i].push_back(x);
        }
        dfs(1,0);
        for(int i=1;i<=n;i++){
            c[d[i]].push_back(i);
        }
        for(int i=mad;i>=1;i--){
            for(int j=0;j<c[i].size();j++){
                if(y[c[i][j]]){
                    va[c[i][j]]=cnt[fa[c[i][j]]];
                    cnt[fa[c[i][j]]]++;
                    if(va[c[i][j]]==0)ans++;
                }else{
                    int now=-1;
                 //   cout<<"///"<<endl;
                   // cout<<c[i][j]<<endl;
                    for(int k=0;k<e[c[i][j]].size();k++){
                        int v=e[c[i][j]][k];
                        if(v==fa[c[i][j]])continue;
                //        cout<<v<<" "<<va[v]<<endl;
                        now=max(now,va[v]);
                    }
                    va[c[i][j]]=now+1;
                    ans+=now+2;
                }
         //       cout<<va[c[i][j]]<<" ";
            }
          //  cout<<endl;
        }
        cout<<ans<<endl;
    }
    return 0;
}
