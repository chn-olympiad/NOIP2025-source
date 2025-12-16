#include<bits/stdc++.h>
using namespace std;
int u[10000];
long long solve(int start,vector<vector<int> > tree,int deep){
    long long ans=0,tmax=0;
    for(int i=1;i<sizeof(tree[start]);i++){
        int t=solve(tree[start][i],tree,deep+1);
        if(u[tree[start][i]]>t-tmax){
            ans+=u[tree[start][i]];
        }
        else{
            if(t>tmax){
                ans+=t-tmax;
            }
        }
    }
    return ans+1;
}
int BFS(vector<vector<int> > tree,int start){
    int tmp=1;
    for(int i=1;i<sizeof(tree[start]);i++){
        int t=BFS(tree,tree[start][i]);
        tmp+=t;
    }
    u[start]=tmp;
    return tmp;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int n;cin>>n;
    vector< vector<int> > tree(n,{0});
    int u[n];
    for(int i=1;i<n;i++){
        cin>>u[i];
        tree[u[i]].push_back(i);
    }
    BFS(tree,1);
    int ans=solve(1,tree,1);
    return 0;
}
