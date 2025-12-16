#include<bits/stdc++.h>
using namespace std;
int ans=0;
int n,m;
vector<int> eg[20];
int s[20];
int get(int ss){
    int cnt=0;
    while(ss&1)cnt++,ss>>=1;
    return cnt;
}
pair<int,int> ck(int x,int fa){
    int ss=s[x],ans=0;
    for(int y:eg[x])
        if(y!=fa){
            pair<int,int> c=ck(y,x);
            ans+=c.second;
            ss|=c.first;
        }
    return {ss,ans+get(ss)};
}
void dfs(int x){
    if(x==n){
        ans=max(ans,ck(1,0).second);
    }else{
        for(int i=0;i<=n;i++){
            s[x+1]=(1<<i);
            dfs(x+1);
        }
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    scanf("%d",&t);
    while(t--){
        scanf("%d%d",&n,&m);
        ans=0;
        for(int i=1;i<=n;i++)
            eg[i].clear();
        for(int i=1;i<n;i++){
            int p;
            scanf("%d",&p);
            eg[i+1].push_back(p);
            eg[p].push_back(i+1);
        }
        dfs(0);
        printf("%d\n",ans);
    }

    return 0;
}