#include<bits/stdc++.h>
using namespace std;
#define REP(i,a,n) for(int i=(a);i<=(n);i++)
#define pb push_back
#define pii pair<int,int>
#define fi first
#define se second
//clear all!!!!!
int fa[8010],sz[8010],h[8010],ans[8010][810];
vector<int>son[8010];
void dfs(int k){
    sz[k]=1;
    for(auto i:son[k]){
        h[i]=h[k]+1;
        dfs(i);
        sz[k]+=sz[i];
    }
    REP(d,0,h[k]){
        ans[k][d]=0;
        int t=0;
        for(auto i:son[k]){
            if((d+1)*sz[i]>=ans[i][0]){
                ans[k][d]+=(d+1)*sz[i];
            }
            else ans[k][d]+=ans[i][0];
            if(t+ans[i][d+1]>ans[k][d]){
                ans[k][d]=t+ans[i][d+1];
            }
            if((d+1)*sz[i]>=ans[i][0]){
                t+=(d+1)*sz[i];
            }
            else t+=ans[i][0];
        }
        ans[k][d]+=d+1;
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    scanf("%d",&t);
    while(t--){
        int n,m;
        scanf("%d%d",&n,&m);
        REP(i,1,n)son[i].clear();
        REP(i,2,n){
            scanf("%d",&fa[i]);
            son[fa[i]].pb(i);
        }
        dfs(1);
        printf("%d\n",ans[1][0]);
    }
    return 0;
}