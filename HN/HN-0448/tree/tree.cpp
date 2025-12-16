#include<bits/stdc++.h>
using namespace std;
struct tree{
    int father;
    int myval;
    long long myans;
}l[8000];
vector<int> son[8000];
int c[8000];
int dfs(int n,int step){
    if(step==n){
        int ret=0;
        for(int i=0;i<n;i++)
            l[i].myval=c[i];
        bool app[n][n];
        memset(app,false,sizeof(app));
        app[0][l[0].myval]=true;
        int q[8000],head=0,tail=n-1;
        for(int i=0;i<n-1;i++)
            q[i]=i+1;
        while(head<tail){
            if(q[head]==0){
                head++;
                continue;
            }
            app[q[head]][l[q[head]].myval]=true;
            for(int j=0;j<n;j++)
                if(app[q[head]][j]) app[l[q[head]].father][j]=true,q[tail]=l[q[head]].father,tail++;
            head++;
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(!app[i][j]){
                    ret+=j;
                    break;
                }
            }
        }
        return ret;
    }
    int ret=0;
    for(int i=0;i<n;i++){
        c[step]=i;
        ret=max(ret,dfs(n,step+1));
    }
    return ret;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    while(t){
        int n,m;
        cin>>n>>m;
        l[0].father=-1;
        for(int i=1;i<n;i++){
            cin>>l[i].father;
            l[i].father--;
            son[l[i].father].push_back(i);
        }
        cout<<dfs(n,0)<<endl;
        for(int i=0;i<n;i++)
            son[i].clear();
        t--;
    }
    return 0;
}