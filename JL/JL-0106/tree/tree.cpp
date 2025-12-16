#include<bits/stdc++.h>
using namespace std;
void push(int x){
    int upi[500];//xie bu chu lai
}
void dfs3(vector<int>* son,int x){
    for(int i : son[x]){
        dfs3(son,i);
    }
}
void dfs2(vector<int>* son,int x){
    for(int i : son[x]){
        dfs2(son,i);
        dfs3(son,i);
    }
}
void dfs1(vector<int>* son,int x){
    for(int i : son[x]){
        dfs1(son,i);
        dfs2(son,i);
    };
}
void test(){
    int x = 0;
    x = x;

}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;cin>>t;
    while(t--)test();
    return 0;
}

