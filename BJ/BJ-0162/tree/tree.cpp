#include<iostream>
#include<vector>
using namespace std;
int t,n,m,p[8005],deep[8005],ans=0;
vector<int> child[8005];
vector<int> deepest;
void dfs(int x,int d){
    deep[x]=d;
    if(d==m){
        deepest.push_back(x);
        cnt++;
    }
    for(int i=0;i<child[x].size();i++){
        dfs(child[x][i],d+1);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>t;
    while(t--){
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            cin>>p[i];
            child[p[i]].push_back(i);
        }dfs(1,0);
        ans+=cnt+1;//有最多叶子节点的子树，叶子节点数值连续，只有1个0，留下一个
        //最大化利用留下的0
    }
    return 0;
}