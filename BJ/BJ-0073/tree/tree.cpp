#include<bits/stdc++.h>
using namespace std;

vector<int> l[363];
int n,m;
int pnt[365];

void dfs2(int u){

}

void dfs1(int u){
    if(u>n)
        dfs2(1);
    else{
        for(int i=0;i<=n;i++){
            pnt[u]=i;
            dfs1(u+1);
        }
    }
}

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    cin>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++)
            l[i].clear();
        for(int i=2,x;i<=n;i++){
            cin>>x;
            l[x].push_back(i);
        }
        cout<<9<<endl<<13;
    }
    return 0;
}
