#include<bits/stdc++.h>
using namespace std;
const int N=1e4+5;
vector<int>tree[N];
int t,n,m,fa[N],dep[N],siz[N],dp[N],son_size[N],mex[N],ans;
vector<int>son[N];
void dfs(int now,int depth){
    siz[now]=1;
    dep[now]=depth;
    for(int i:tree[now]){
        dfs(i,depth+1);
        siz[now]+=siz[i];
        son_size[now]=min(son_size[now],siz[i]);
    }
    for(int i:tree[now]) if(siz[i]==son_size[now]) son[now].push_back(i);
}
void dp_on_tree(int now){
    dp[now]=1;
    mex[now]=1;
    //siz[i]*dep[i] or dp[i] or biggest son
    for(int i:tree[now]) dp_on_tree(i);
    int cnt=0,flag;
    for(int i=0;i<son[now].size();i++){
        if(dp[son[now][i]]>cnt){
            cnt=dp[son[now][i]];
            flag=son[now][i];
        }
    }
    for(int i:tree[now]){
        if(i==flag){
            dp[now]+=dp[i];
            dp[now]+=mex[i];
            mex[i]+=mex[i];
        }
        else{
            if(dp[i]>siz[i]) dp[now]+=dp[i];
            else{
                dp[now]+=siz[i];
                mex[now]+=siz[i];
            }
        }
    }
}
void clear(){
    for(int i=1;i<=n;i++) tree[i].clear();
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        ans=0;
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            cin>>fa[i];
            tree[fa[i]].push_back(i);
        }
        dfs(1,0);
        dp_on_tree(1);
        cout<<dp[1]<<endl;
    }
    return 0;
}
