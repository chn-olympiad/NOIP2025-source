#include <iostream>
#include <cstdio>
#include <vector>
const int Maxn=8005;
using namespace std;
vector<int> tree[Maxn]={};
int fa[Maxn]={};
bool l[Maxn]={};//whether one point have a point that is not leaf points
bool leafp[Maxn]={};//whether one point is leaf points
int mexx[Maxn]={};//for dfs and ans
int n;
void dfs(int n){
    if(!l[n]){
        mexx[n]=tree[n].size()+1;
        mexx[tree[n][0]]=1;
        return;
    }
    for(int i=0;i<tree[n].size();i++){
        if(!leafp[tree[n][i]]){
            dfs(tree[n][i]);
            mexx[n]=max(mexx[n],mexx[tree[n][i]]+1);
        }
        else mexx[tree[n][i]]=1;
    }
    return;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T,m;
    cin>>T;
    for(int t=0;t<T;t++){
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            cin>>fa[i];
            tree[fa[i]].push_back(i);
        }
        for(int i=2;i<=n;i++){
            if(tree[i].size()==0)leafp[i]=1;
            else l[fa[i]]=1;
        }
        dfs(1);
        int ans=0;
        for(int i=1;i<=n;i++){
            ans+=mexx[i];
            //cout<<mexx[i]<<" ";
            tree[i].clear();
            l[i]=0;
            leafp[i]=0;
            fa[i]=0;
            mexx[i]=0;
        }
        //cout<<endl;
        cout<<ans<<endl;
    }
    return 0;
}
