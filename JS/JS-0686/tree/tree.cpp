#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
struct node{
    int father;
    int value;
    int children_count;
    vector<int>child;
    vector<int>grand_child_count;
}tree[100005];
ll ans=0;
ll dfs(int root,int deep){
   // cout<<root<<" "<<deep<<endl;//<<" "<<id
    int x=0;
    tree[root].children_count=1;
    for(auto i:tree[root].child ){
        ll t=dfs(i,deep+1);
        tree[root].grand_child_count.push_back(t);
        tree[root].children_count+=t;
    }
    return tree[root].children_count;
}
ll dfs_planA(int root,int deep,int id){

    int t=0;
    for(auto i:tree[root].child ){
        dfs_planA(i,deep+1,id);
        t=max(tree[i].children_count,t);
        //ans+=tree[i].children_count;

        id++;
    }
    //cout<<root<<":  ";
    if(tree[root].child.size()==0){
        //cout<<"+1"<<endl;
        ans+=1;
        tree[root].value=id;
        return deep;
    }
    //for(auto i:tree[root].child ){
    //    cout<<"+"<<tree[i].children_count;
    //}
    ans+=t+1;
    // cout<<"+"<<t+1<<endl;
    return deep;
}
//ll dfs_planB(int root)
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    cin>>T;
    while(T--){
        int n,m;
        ans=0;
        cin>>n>>m;
        //cout<<1<<endl;
        for(int i=1;i<=n;i++){
            tree[tree[i].father].child.clear();
        }
        for(int i=2;i<=n;i++){
            cin>>tree[i].father;
            tree[tree[i].father].child.push_back(i);
        }
        //if(m==2){
            dfs(1,0);
            dfs_planA(1,0,0);
           // ll ans2=dfs_planB(1);
            cout<<ans<<endl;
        //}
    }
    return 0;
}

