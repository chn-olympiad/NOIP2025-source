#include<bits/stdc++.h>
using namespace std;
int flag[35][35],p[35],v[35],n,m,sum=0,Max=0;
vector<int>son[35];
void dfs(int num);
void dfs1(int num){
    if(num==n+1){
        sum=0;
        dfs(1);
        Max=max(Max,sum);
        return;
    }
    for(int i=0;i<=n;i++){
        v[num]=i;
        dfs1(num+1);
        v[num]=0;
    }
    return;
}
void dfs(int num){
    int lg=0;
    for(int i=0;i<=n;i++)flag[num][i]=0;
    for(int i=0;i<son[num].size();i++){
        lg=0;
        dfs(son[num][i]);
        for(int j=0;j<=n;j++){
            if(flag[son[num][i]][j]==1)flag[num][j]=1;
            else {
                if(lg==1)continue;
                sum+=j;
                lg=1;
            }
        }
    }
    flag[num][v[num]]=1;
    return;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    while(t--){
        Max=0;
        cin>>n>>m;
        sum=0;
        for(int i=2;i<=n;i++){
            int p;
            cin>>p;
            son[p].push_back(i);
        }
        dfs1(1);
        cout<<Max<<endl;
    }
    return 0;
}
