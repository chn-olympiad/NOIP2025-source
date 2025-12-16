#include<bits/stdc++.h>
using namespace std;
const int N=8010;
int T;
int n,m,values[N];
vector<int>e[N];
//int st[N][N];//yiuweigendezishuzhongshifouyoui
int tree(int u,int father){
    int ans=0;
    int res=0;
    for(int i=0;i<=n;i++){
        values[u]=i;
        if(st[i]){
            for(auto v:e[u]){
                if(v!=father)res+=tree(v,u);
            }
        }
        else {
            values[u]=i;
            st[i]=1;
            for(auto v:e[u]){
                if(v!=father)res+=tree(v,u);
            }
            st[i]=0;
        }
        int t=0;
        for(int i=0;i<=n;i++)
            if(!st[i]){
                t=i;
                break;
            }
        ans=max(ans,res+t);
    }
    if(e[u].empty())
        return values[u]?0:1;
    return ans;
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&T);
    while(T--){
        scanf("%d%d",&n,&m);
        for(int i=2;i<=n;i++){
            int p;
            scanf("%d",&p);
            e[i].push_back(p);
            e[p].push_back(i);
        }
        cout<<tree(1,0)<<endl;
        for(int i=1;i<=n;i++)
            while(!e[i].empty())e[i].pop_back();
    }
    fcolse(stdin);
    fcolse(stdout);
    return 0;
}
