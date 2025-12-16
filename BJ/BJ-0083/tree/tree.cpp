#include <iostream>
#include <vector>
#include <stdio.h>
#include <string.h>
using std::cin;
using std::cout;
using std::endl;
using std::vector;
#define MAXN 8003
int p[MAXN],n,m;
vector<int> c[MAXN];
bool flag[MAXN][MAXN];
int ans=0;
void dfs(int u,int dep,int idx){
    if(c[u].empty()){
        flag[u][idx]=1;
        for(int i=0;i<=n;i++)if(i!=idx){/*cout<<"UI"<<u<<' '<<idx<<' '<<i<<endl;*/ans+=i;break;}
        return ;
    }
    int cnt=0;
    for(int i=0;i<c[u].size();i++){
        int v=c[u][i];
        dfs(v,dep+1,cnt);
        if(c[v].empty())    cnt++;
        for(int j=0;j<=n-dep;j++)flag[u][j]=(flag[u][j]||flag[v][j]);
    }
    for(int i=0;i<=n;i++)
        if(!flag[u][i]){
            flag[u][i]=true;
            for(int j=i+1;j<=n;j++)if(!flag[u][j]){/*cout<<"UJ"<<u<<' '<<i<<' '<<j<<endl;*/ans+=j;break;}
            break;
        }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    cin>>T;
    while(T--){
        memset(flag,0,sizeof(flag));
        ans=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            c[i].clear();
            if(i==1)    continue;
            cin>>p[i];
            c[p[i]].push_back(i);
        }
        dfs(1,0,0);
        cout<<ans<<endl;
    }
    return 0;
}