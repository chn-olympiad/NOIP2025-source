#include<bits/stdc++.h>
using namespace std;
vector<int> G[10005];
int epool=0;
int T,uiouio=0,n,dl,fa[10005],ans[10005],son[10005];
int dfsss(int x){
    for(auto i:G[x]){
        if(i==fa[x])continue;
        dfsss(i);
    }
    if(x==1){
        return 0;
    }
    if(son[x]){
        epool=0;
        if(ans[fa[x]]<=ans[x]){
            ans[fa[x]]=ans[x]+1;
        }
    }else{
        ans[x]=epool;
        epool++;
        ans[fa[x]]=max(ans[fa[x]],ans[x]+1);
    }

}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    for(int j=1;j<=T;j++){
        uiouio=0;
        for(int i=1;i<=n+1;i++){
            G[i].clear();
        }
       cin>>n>>dl;
       memset(son,0,sizeof(son));
       memset(fa,0,sizeof(fa));
       memset(ans,0,sizeof(ans));
       fa[1]=1;
       for(int i=2;i<=n;i++){
            cin>>fa[i];
            son[fa[i]]++;
            G[i].push_back(fa[i]);
            G[fa[i]].push_back(i);
       }
       epool=0;
       dfsss(1);
       for(int i=1;i<=n;i++){
        if(son[i]){
            uiouio+=ans[i]+1;
        }else{
            if(ans[i]==0){
                uiouio++;
            }
        }
       }
       cout<<uiouio<<endl;
    }
    return 0;
}

