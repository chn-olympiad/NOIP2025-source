#include <bits/stdc++.h>

using namespace std;
struct node{
    int child[10000];
    int num=0;
};
node tree[10000];

int dfs(int root){
    if(tree[root].num==0){
        return 0;
    }
    int sum=0;
    int i;
    bool flag=0;
    int maxx=0;
    for(i=0;i<tree[root].num;i++){
        if(dfs(tree[root].child[i])==0&&flag==0){
            sum+=1;
            flag=1;
        }
        int x=dfs(tree[root].child[i]);
        sum+=x;
        maxx=max(maxx,x);
    }
    return sum+maxx+2;
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    while(t--){
        memset(tree,0,sizeof(tree));
        int n,m;
        cin>>n>>m;
        for(int i=2;i<=n;i++){
            int x;
            cin>>x;
            tree[x].child[tree[x].num]=i;
            tree[x].num++;
        }
        cout<<dfs(1);
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
